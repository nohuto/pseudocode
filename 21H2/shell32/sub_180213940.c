/*
 * XREFs of sub_180213940 @ 0x180213940
 * Callers:
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C00CC @ 0x1800C00CC (sub_1800C00CC.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_180212C7C @ 0x180212C7C (sub_180212C7C.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 */

__int64 __fastcall sub_180213940(ITEMIDLIST *a1, __int64 a2, IUnknown *a3, __int64 *a4)
{
  __int64 v8; // r8
  __int64 *v9; // r14
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned int v13; // r15d
  IUnknown **v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-54h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-50h] BYREF
  IUnknown *v22; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v22 = a3;
  if ( (int)sub_1800C013C(a1, &v21, &v19) < 0 )
  {
    if ( a3 )
      return (unsigned int)sub_180212C7C(a1, (__int64 *)&v22, v8, a4);
    else
      return (unsigned int)sub_18004BD04(&a1->mkid.cb, a4);
  }
  else
  {
    v9 = v21;
    v10 = a2;
    v11 = v19;
    if ( (int)sub_1800C00CC((__int64)v21, v19, v10, (int *)&v20) < 0 )
    {
      if ( a3 )
        v15 = sub_180212C7C(a1, (__int64 *)&v22, v12, a4);
      else
        v15 = sub_18004BD04(&a1->mkid.cb, a4);
    }
    else
    {
      v13 = v20;
      v14 = (IUnknown **)&v9[v20];
      IUnknown_Set(v14, a3);
      if ( !a3 )
      {
        memmove(v14, &v9[v13 + 1], 8LL * (v11 - v13 - 1));
        --v11;
      }
      v15 = sub_180212E20(a1, (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))v9, v11, (ITEMIDLIST **)a4);
    }
    v16 = v15;
    sub_1800C0098(v9, v11);
  }
  return v16;
}
