/*
 * XREFs of sub_180317450 @ 0x180317450
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_18031850C @ 0x18031850C (sub_18031850C.c)
 *     sub_1803187AC @ 0x1803187AC (sub_1803187AC.c)
 *     sub_18031886C @ 0x18031886C (sub_18031886C.c)
 *     sub_180318CD4 @ 0x180318CD4 (sub_180318CD4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180317450(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, __int64 *); // rdi
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int (__fastcall ***v14)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  __int64 v18; // [rsp+28h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  int v20; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v22[24]; // [rsp+60h] [rbp+7h] BYREF
  int v23; // [rsp+78h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  sub_18031850C(v21, "CCommonPlaceFolder::GetState");
  if ( !(unsigned __int8)sub_18031886C(a1 - 104) )
  {
    v7 = 0;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    v7 = -2147483638;
    goto LABEL_23;
  }
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_180018090(&v18);
    v11 = v10(v9, &riid, &v18);
    v7 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 395, (int)"shell\\shell32\\placesfldr.cpp", v11);
LABEL_21:
      sub_180018090(&v18);
      goto LABEL_22;
    }
    if ( (unsigned __int8)sub_1803187AC(v18) )
    {
      *a4 = 0;
      v17 = 0LL;
      v12 = sub_180318CD4(v18, &v17);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 402;
        goto LABEL_14;
      }
      v12 = sub_1802921FC(v17, 0LL, &v20);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 405;
LABEL_14:
        sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\placesfldr.cpp", v12);
        v14 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v14)[2])(v14);
        }
        goto LABEL_21;
      }
      if ( v20 )
        *a4 |= 8u;
      v15 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
      }
    }
    v7 = 0;
    goto LABEL_21;
  }
  sub_1800D1940((int)retaddr, 393, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_22:
  sub_18001757C((__int64 *)&ppvOut);
LABEL_23:
  if ( v23 )
    sub_18009A814((__int64)v22);
  sub_1800C619C((__int64)v21);
  return v7;
}
