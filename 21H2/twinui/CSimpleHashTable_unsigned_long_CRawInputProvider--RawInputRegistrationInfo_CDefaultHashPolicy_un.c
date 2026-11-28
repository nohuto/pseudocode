/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___ @ 0x180007A38
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180006C20 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 2) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a3 + 8);
    v7 = 0LL;
    if ( (**v4)(v4, &GUID_99a79705_bfc0_4c43_be58_a929322ee203, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, ***(unsigned __int16 ***)(a1 + 8));
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 1LL;
}
