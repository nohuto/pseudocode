/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z @ 0x69C1A54B
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?DeleteFileWithRetry@@YG_NPBG@Z @ 0x69C132AB (-DeleteFileWithRetry@@YG_NPBG@Z.c)
 */

int __thiscall CFSTransfer::_ShouldRetryCopy(const WCHAR **this, int a2, char a3)
{
  signed int v4; // esi
  HANDLE v5; // ecx
  void *v6; // ecx
  signed int LastError; // eax
  bool v8; // sf
  HANDLE v9; // ecx
  void *v10; // ecx
  _BYTE FileInformation[4]; // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+14h] [ebp-1Ch]
  HANDLE hFile[5]; // [esp+18h] [ebp-18h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v4 = a2;
  if ( a2 != -2147022976 )
    goto LABEL_16;
  hFile[0] = 0;
  v15 = 0;
  if ( (int)FECommon_CreatePlaceholderFile(this[38], 128, 7, 0, 3, 0, this[25], hFile) >= 0 )
  {
    if ( !GetFileInformationByHandleEx(hFile[0], FileAttributeTagInfo, FileInformation, 8u) )
      goto LABEL_10;
    v4 = 0;
    if ( v13 == -2147483627 )
    {
      v4 = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        v5 = hFile[0];
        hFile[0] = 0;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
          CloseHandle(v6);
        if ( DeleteFileWithRetry(this[38]) )
        {
          v4 = 0;
          goto LABEL_14;
        }
LABEL_10:
        LastError = GetLastError();
        v4 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v4 = -2147467259;
      }
    }
  }
LABEL_14:
  v15 = 1;
  v9 = hFile[0];
  hFile[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v9) )
    CloseHandle(v10);
LABEL_16:
  if ( v4 < 0 )
    return a2;
  return v4;
}
