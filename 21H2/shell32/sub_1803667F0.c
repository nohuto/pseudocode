/*
 * XREFs of sub_1803667F0 @ 0x1803667F0
 * Callers:
 *     sub_180366B84 @ 0x180366B84 (sub_180366B84.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 */

__int64 __fastcall sub_1803667F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  char v6; // si
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 112LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         &stru_18062A558,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = sub_18038AB38(a1 + 80, v9);
    if ( v6 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, &riid, &v12);
      if ( v5 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)v5;
      }
      v7 = 0;
      do
      {
        if ( !v6 || v7 >= *(_DWORD *)(a1 + 40) )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(
               *(_QWORD *)(a1 + 64),
               v7,
               &stru_18062A558,
               &v11);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &riid, &v10);
          if ( v5 >= 0 )
          {
            v6 = !sub_180363148(v10, v12);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v7;
      }
      while ( v5 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v5 >= 0 )
    {
      if ( v6 )
        v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_18062A558, a3);
      else
        v5 = -2147467259;
    }
    goto LABEL_17;
  }
  return (unsigned int)v5;
}
