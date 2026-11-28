/*
 * XREFs of ?_CheckExistingNet@@YGJPBG0H@Z @ 0x69AA16C1
 * Callers:
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 * Callees:
 *     ?NetPathExists@@YGHPBGPAK@Z @ 0x69AA15D5 (-NetPathExists@@YGHPBGPAK@Z.c)
 */

unsigned int __userpurge _CheckExistingNet@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  unsigned int v7; // ebx
  int v8; // ebx
  DWORD LastError; // esi
  int v11; // [esp+10h] [ebp-4h] BYREF

  if ( PathIsRootW(a2) )
    goto LABEL_17;
  if ( a3 )
  {
    v7 = -2147467259;
LABEL_13:
    SetLastError(0x32u);
    return v7;
  }
  if ( PathFileExistsW(a2) )
    return 0;
LABEL_17:
  if ( NetPathExists(a1, &v11) )
  {
    v8 = 0;
    if ( a3 )
      LOBYTE(v8) = v11 != 2;
    else
      LOBYTE(v8) = v11 == 2;
    v7 = v8 != 0 ? 0x80004005 : 0;
  }
  else
  {
    LastError = GetLastError();
    v7 = GetFileAttributesW(a1) == -1;
    SetLastError(LastError);
  }
  if ( v7 == -2147467259 )
    goto LABEL_13;
  return v7;
}
