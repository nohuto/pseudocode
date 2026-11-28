/*
 * XREFs of sub_18042F2A4 @ 0x18042F2A4
 * Callers:
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E42C @ 0x18042E42C (sub_18042E42C.c)
 *     sub_1805845E4 @ 0x1805845E4 (sub_1805845E4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18042F2A4(__int64 a1, DirectUI::DUIXmlParser *a2)
{
  __int64 v4; // rcx
  int DriveNumberW; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 180) == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 288LL);
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v9) < 0 )
      goto LABEL_13;
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath) < 0 )
      goto LABEL_13;
    if ( PathIsRootW(pszPath) )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1 && !(unsigned int)sub_1805845E4((unsigned int)(DriveNumberW + 65), &v7) )
      {
        if ( v7 == 1 )
        {
          v6 = L"PreviewUSB3CanBeFaster";
LABEL_11:
          sub_18042E42C(a1, v6, a2);
          goto LABEL_12;
        }
        if ( v7 == 2 )
        {
          v6 = L"PreviewUSB3Connected";
          goto LABEL_11;
        }
      }
    }
LABEL_12:
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
    sub_180006170(&v9);
  }
}
