/*
 * XREFs of sub_180404750 @ 0x180404750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_180065870 @ 0x180065870 (sub_180065870.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FCA20 @ 0x1803FCA20 (sub_1803FCA20.c)
 */

__int64 __fastcall sub_180404750(__int64 a1, int a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int v6; // esi
  IUnknown **v7; // rdi
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v9; // rax
  int v10; // eax
  IUnknown *v11; // r15
  _QWORD *v12; // r14
  IUnknown *v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = a2;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a3)[6])(a3, &v16);
  if ( v6 >= 0 )
  {
    v7 = (IUnknown **)(a1 + 112);
    v8 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 112);
    if ( !v8 || *(_DWORD *)(a1 + 260) != v16 || a2 != *(_DWORD *)(a1 + 248) || !(unsigned int)sub_18004F2D0(v8, a3) )
    {
      if ( *v7 )
      {
        IUnknown_SetSite(*v7, 0LL);
        v9 = *(_QWORD *)(a1 + 120);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 48) = 0LL;
          sub_18001757C((__int64 *)(a1 + 120));
        }
        if ( *(_DWORD *)(a1 + 108) )
        {
          v10 = ((__int64 (__fastcall *)(IUnknown *))(*v7)->lpVtbl[5].QueryInterface)(*v7);
          *(_DWORD *)(a1 + 108) = 0;
          v6 = v10;
        }
      }
      if ( v6 >= 0 )
      {
        v11 = *v7;
        sub_180065870((__int64 *)(a1 + 112), (__int64)a3);
        v12 = (_QWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 260) = v16;
        *(_DWORD *)(a1 + 248) = a2;
        v15 = a1 - 64;
        sub_18001757C((__int64 *)(a1 + 120));
        v6 = sub_1803FCA20((__int64 *)(a1 + 120), &v15, &v17);
        if ( v6 >= 0 )
        {
          v13 = *(IUnknown **)(a1 + 64);
          if ( v13 )
            IUnknown_SetSite(*v7, v13);
          v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v7)->lpVtbl[4].Release)(*v7, *v12, a1 + 108);
          if ( v6 >= 0 )
          {
            if ( v11 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(
                *v12,
                *(unsigned int *)(a1 + 260),
                0LL);
          }
          else
          {
            sub_18001757C((__int64 *)(a1 + 120));
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
