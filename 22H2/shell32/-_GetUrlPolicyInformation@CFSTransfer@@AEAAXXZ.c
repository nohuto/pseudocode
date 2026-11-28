/*
 * XREFs of ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x180133678
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804610D4 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFSTransfer::_GetUrlPolicyInformation(CFSTransfer *this)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v6; // [rsp+48h] [rbp-20h] BYREF
  _DWORD v7[2]; // [rsp+50h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, &v6) >= 0 )
  {
    v7[0] = 3;
    v7[1] = 4;
    v2 = v7;
    v3 = 2LL;
    do
    {
      v5 = 3;
      v4 = 140LL;
      if ( *v2 != 3 )
        v4 = 144LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, int *, int, _DWORD))(*(_QWORD *)v6 + 56LL))(
             v6,
             (unsigned int)*v2,
             6150LL,
             &v5,
             4,
             0) >= 0 )
        *(_DWORD *)((char *)this + v4) = v5;
      ++v2;
      --v3;
    }
    while ( v3 );
  }
  if ( v6 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
}
