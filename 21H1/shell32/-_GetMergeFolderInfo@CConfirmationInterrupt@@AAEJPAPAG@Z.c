/*
 * XREFs of ?_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5052
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87 (-_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSourceCreationDate@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5165 (-_GetSourceCreationDate@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 *     _ResourceStringCoAllocFormatMessage @ 0x69CEC599 (_ResourceStringCoAllocFormatMessage.c)
 */

int __thiscall CConfirmationInterrupt::_GetMergeFolderInfo(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  int v3; // ecx
  int v4; // eax
  int v5; // esi
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  pv = 0;
  *a2 = 0;
  v8 = 0;
  CoTaskMemFree(pv);
  if ( CConfirmationInterrupt::_GetSourceCreationDate(this, (unsigned __int16 **)&pv) < 0 )
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           (int)a2,
           v3,
           ResourceStringAllocCopyExCoAlloc,
           v3,
           (void **)a2);
  else
    v4 = ResourceStringCoAllocFormatMessage((int)g_hinst, 16778, (int)a2, (char)pv);
  v5 = v4;
  if ( v4 < 0 )
    *a2 = 0;
  v8 = 1;
  CoTaskMemFree(pv);
  return v5;
}
