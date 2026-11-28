/*
 * XREFs of sub_18042C880 @ 0x18042C880
 * Callers:
 *     sub_18042BF80 @ 0x18042BF80 (sub_18042BF80.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180023024 @ 0x180023024 (sub_180023024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180530DD8 @ 0x180530DD8 (sub_180530DD8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042C880(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v3 = sub_180530DD8(*a2, a2 + 4, &v7);
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_180631E48, &v9);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)sub_180023024(a1) )
        {
          v4 = 1LL;
          v5 = 144;
        }
        else
        {
          v4 = 0LL;
          v5 = 32;
        }
        v8 = 0LL;
        v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
               ppvOut,
               v4,
               &stru_18061F440,
               &v8);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(v9, v8, v5, v7);
        sub_1800056F0(&v8);
      }
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
