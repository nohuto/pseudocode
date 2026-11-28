/*
 * XREFs of sub_1800BB3C0 @ 0x1800BB3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800BB4A8 @ 0x1800BB4A8 (sub_1800BB4A8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB3C0(__int64 a1, char *a2, void (__fastcall ***a3)(_QWORD, const IID *, __int64), HKEY a4)
{
  int v4; // ebx
  LSTATUS v9; // eax
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v14; // rcx
  void **v15; // [rsp+30h] [rbp-28h]
  void *v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( a4 )
  {
    sub_1800BB4A8();
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v16 = 0LL;
      v15 = (void **)(a1 + 104);
      v17 = 1;
      v4 = sub_1800358A8(a2, &v16);
      if ( v17 )
      {
        v14 = *v15;
        *v15 = v16;
        if ( v14 )
          CoTaskMemFree(v14);
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( a3 )
    (**a3)(a3, &stru_180620D60, a1 + 88);
  v12 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v4;
}
