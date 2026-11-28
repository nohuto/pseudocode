/*
 * XREFs of sub_1801F49EC @ 0x1801F49EC
 * Callers:
 *     sub_1801EB720 @ 0x1801EB720 (sub_1801EB720.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801F49EC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int Folder; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv[132]; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  Folder = sub_1801F58D0(a1 + 132, v10);
  if ( Folder >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    api_ms_win_shcore_path_l1_1_0_172(&pv[1], v10[0]);
    if ( LOWORD(pv[1]) )
    {
      pv[131] = (LPVOID)0xFFFFFFFF00000010LL;
      Folder = sub_180296DD8((PCWSTR)&pv[1], 0LL);
      if ( Folder >= 0 )
      {
        Folder = CFSFolder_CreateFolder(0LL, a2, a3, pv, a4, a5);
        CoTaskMemFree(pv[0]);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Folder;
}
