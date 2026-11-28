/*
 * XREFs of sub_180422C50 @ 0x180422C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804244BC @ 0x1804244BC (sub_1804244BC.c)
 */

__int64 __fastcall sub_180422C50(__int64 a1, const IID *a2, __int64 a3, const IID *a4, LPVOID *ppv)
{
  _UNKNOWN **v8; // rdx
  bool v9; // al
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ebx
  HRESULT Instance; // eax
  _BYTE v15[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-58h] BYREF
  int v17; // [rsp+68h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  *ppv = 0LL;
  sub_1804244BC(v15, "CreateObject");
  ++*(_QWORD *)(a1 + 16);
  v8 = &off_1805FBF70;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= 0xA )
      break;
    v11 = *(_QWORD *)*v8 - *(_QWORD *)&a2->Data1;
    if ( !v11 )
      v11 = *((_QWORD *)*v8 + 1) - *(_QWORD *)a2->Data4;
    v9 = v11 == 0;
    ++v10;
    ++v8;
  }
  while ( !v9 );
  if ( v9 )
  {
    ++*(_QWORD *)(a1 + 24);
    Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      if ( v17 )
        sub_18009A814((__int64)v16);
      v12 = 0;
    }
    else
    {
      sub_1800D1940((int)retaddr, 60, (int)"shell\\shell32\\createobjecttask.cpp", Instance);
      if ( v17 )
        sub_18009A814((__int64)v16);
    }
  }
  else
  {
    if ( v17 )
      sub_18009A814((__int64)v16);
    v12 = -2147024891;
  }
  sub_1800C619C((__int64)v15);
  return v12;
}
