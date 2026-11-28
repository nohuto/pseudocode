/*
 * XREFs of sub_18035D3A0 @ 0x18035D3A0
 * Callers:
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 *     sub_18035D96C @ 0x18035D96C (sub_18035D96C.c)
 *     sub_18035E02C @ 0x18035E02C (sub_18035E02C.c)
 */

__int64 __fastcall sub_18035D3A0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        IUnknown **ppunk)
{
  HRESULT v10; // ebx
  unsigned int v11; // edi
  int v12; // r9d
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-10h] BYREF

  *ppunk = 0LL;
  v10 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &punk);
    if ( v10 >= 0 )
    {
      sub_18035D96C(a3);
      v11 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v18);
      if ( v10 >= 0 )
      {
        do
        {
          if ( v11 >= v18 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v11, &v14);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_18065DF88, &v16);
            if ( v10 >= 0 )
            {
              if ( sub_18020E6A4() )
                v10 = sub_18035E02C(v16, (_DWORD)punk, a3, v12, 80);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v11;
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
