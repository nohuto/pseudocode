/*
 * XREFs of sub_180003E30 @ 0x180003E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003FA8 @ 0x180003FA8 (sub_180003FA8.c)
 *     sub_180006318 @ 0x180006318 (sub_180006318.c)
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     sub_180006954 @ 0x180006954 (sub_180006954.c)
 *     sub_180006B48 @ 0x180006B48 (sub_180006B48.c)
 *     sub_180006DE4 @ 0x180006DE4 (sub_180006DE4.c)
 *     sub_180007084 @ 0x180007084 (sub_180007084.c)
 *     sub_1800322D8 @ 0x1800322D8 (sub_1800322D8.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180255E90 @ 0x180255E90 (sub_180255E90.c)
 *     sub_1804571FC @ 0x1804571FC (sub_1804571FC.c)
 */

__int64 __fastcall sub_180003E30(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  HINSTANCE v12; // rcx
  HMENU v13; // rsi
  __int64 v14; // rax
  void *v15; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v17; // r8
  __int64 v19; // rcx
  _DWORD v20[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v21; // [rsp+28h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-51h]
  __int64 v23; // [rsp+38h] [rbp-49h]
  __int64 v24; // [rsp+40h] [rbp-41h]
  int v25; // [rsp+48h] [rbp-39h]
  __int128 v26; // [rsp+4Ch] [rbp-35h]
  __int128 v27; // [rsp+5Ch] [rbp-25h]
  __int128 v28; // [rsp+6Ch] [rbp-15h]
  __int64 v29; // [rsp+7Ch] [rbp-5h]
  int v30; // [rsp+84h] [rbp+3h]
  __int64 v31; // [rsp+90h] [rbp+Fh] BYREF

  if ( *(_BYTE *)(a1 + 128) )
    return 2147549183LL;
  sub_1800BA2FC();
  if ( (unsigned __int8)sub_1800322D8() && (unsigned __int8)sub_1804571FC(*(IUnknown **)(a1 + 24)) )
    v9 = 7;
  else
    v9 = 0;
  v10 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 76) = v9;
  *(_DWORD *)(a1 + 116) = sub_180007084(v8, a2, v10);
  *(_DWORD *)(a1 + 120) = sub_180006DE4(a1 - 16, a2);
  *(_DWORD *)(a1 + 40) = a3;
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_180006B48(*(_QWORD *)(a1 + 48), a1 + 64, a1 + 68);
  *(_DWORD *)(a1 + 60) = *a5;
  v11 = sub_180006954(a1 - 16, a3, a5, 0LL);
  v12 = hInstance;
  *(_DWORD *)(a1 + 56) = v11;
  *a5 = v11;
  v13 = (HMENU)sub_1800BCBA0(v12, 196LL);
  if ( v13 )
  {
    v14 = sub_1800C51B0(40LL);
    v15 = (void *)v14;
    if ( v14 )
    {
      if ( (int)sub_180006348(a1 - 16, v13, v14, 1LL) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v13, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v19 = *(_QWORD *)(a1 + 32);
          v20[1] = 0;
          v23 = 0LL;
          v24 = 0LL;
          v21 = v19;
          v20[0] = 104;
          v22 = (unsigned __int16)(MenuDefaultItem - 4096);
          v29 = 0LL;
          v30 = 0;
          v25 = 1;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          if ( (int)((__int64 (__fastcall *)(void *, _DWORD *, __int64, __int64 *))sub_180255E90)(v15, v20, v17, &v31) >= 0 )
          {
            *(_DWORD *)(a1 + 124) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 32LL))(
                                      v31,
                                      *(_QWORD *)(a1 + 48)) >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
      }
    }
    sub_180006318(v15);
    DestroyMenu(v13);
  }
  if ( !*(_DWORD *)(a1 + 124) )
    sub_180003FA8(a1 - 16, (unsigned int)*a5);
  return 0LL;
}
