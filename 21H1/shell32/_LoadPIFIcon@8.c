/*
 * XREFs of _LoadPIFIcon@8 @ 0x69A1A180
 * Callers:
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 */

HICON __fastcall LoadPIFIcon(int a1, int a2)
{
  HICON IconW; // eax
  size_t v5; // [esp+0h] [ebp-210h] BYREF
  STRSAFE_LPCWSTR v6; // [esp+8h] [ebp-208h]

  StringCchCopyW((STRSAFE_LPWSTR)(a2 + 958), v5, v6);
  PifMgr_WCtoMBPath((LPCWSTR)&v5 + 2, (LPSTR)(a1 + 228), 80);
  IconW = ExtractIconW(g_hinst, (LPCWSTR)&v5 + 2, *(unsigned __int16 *)(a1 + 308));
  return (unsigned int)IconW > 1 ? IconW : 0;
}
