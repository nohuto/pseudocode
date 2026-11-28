/*
 * XREFs of sub_180531BF0 @ 0x180531BF0
 * Callers:
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_18031A050 @ 0x18031A050 (sub_18031A050.c)
 *     sub_180363380 @ 0x180363380 (sub_180363380.c)
 *     sub_180382580 @ 0x180382580 (sub_180382580.c)
 *     sub_18038979C @ 0x18038979C (sub_18038979C.c)
 *     sub_18053B2D0 @ 0x18053B2D0 (sub_18053B2D0.c)
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180531BF0(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  int v4; // edi
  _WORD *v5; // rsi
  _WORD *v8; // rbp
  int v9; // ebx
  _QWORD v11[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (unsigned __int16 *)((char *)a3 + *a3);
  v8 = (unsigned __int16 *)((char *)a2 + *a2);
  if ( v8 && *v8 )
  {
    if ( v5 && *v5 )
    {
      v9 = sub_18004BD04(a2, (__int64 *)&pv);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pv,
               0LL,
               &stru_18061F0F8,
               &v12);
        if ( v9 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &stru_18061F098, v11) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
          v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v12 + 56LL))(
                 v12,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v8,
                 v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v5 || !*v5 )
      v4 = 1;
    return (unsigned __int16)-(v4 == 0);
  }
  return (unsigned int)v9;
}
