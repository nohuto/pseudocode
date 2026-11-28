/*
 * XREFs of sub_18005DFCC @ 0x18005DFCC
 * Callers:
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 * Callees:
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 */

__int64 __fastcall sub_18005DFCC(__int64 a1, __int64 a2)
{
  int v2; // r12d
  unsigned int v4; // r12d
  char v5; // bl
  __int64 v6; // r15
  int v7; // esi
  int v8; // r9d
  __int64 v9; // r13
  int v10; // r9d
  unsigned __int64 i; // rsi
  int v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // r14
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // esi
  char v19; // cl
  __int64 v20; // rdx
  __int64 v21[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+40h]
  char v23; // [rsp+90h] [rbp+48h] BYREF
  __int64 v24; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+58h]
  __int64 v26; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a2;
  v2 = *(_DWORD *)(a1 + 72);
  v25 = 0;
  v4 = v2 * v2;
LABEL_2:
  v5 = 0;
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v7 = sub_1800B0978(a1, v6, &v26);
    if ( v7 < 0 )
    {
      v20 = 356LL;
      goto LABEL_35;
    }
    v9 = v26;
    if ( !*(_QWORD *)(v26 + 48) )
      goto LABEL_8;
    v23 = 0;
    LOBYTE(v24) = 0;
    v7 = sub_1800B2E20(a1, v26, 0, v8, (__int64)&v24, (__int64)&v23);
    if ( v7 < 0 )
    {
      v20 = 374LL;
      goto LABEL_35;
    }
    if ( (_BYTE)v24 )
    {
      v5 = 1;
      goto LABEL_8;
    }
    if ( v23 )
      break;
LABEL_8:
    if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 72) )
    {
      if ( !v5 )
        return 0LL;
      v18 = v25 + 1;
      v25 = v18;
      if ( v18 > v4 )
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
      v19 = 0;
      if ( v18 <= v4 )
        v19 = v5;
      if ( !v19 )
        return 0LL;
      goto LABEL_2;
    }
  }
  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
  {
    if ( i != v6 )
    {
      v13 = sub_1800B0978(a1, i, v21);
      v14 = v13;
      if ( v13 < 0 )
      {
        sub_1800D1940(
          retaddr,
          391LL,
          "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (unsigned int)v13);
        return v14;
      }
      v15 = v21[0];
      if ( *(_QWORD *)(v21[0] + 96) && *(_QWORD *)(v21[0] + 96) == v9 )
      {
        v16 = sub_1805A6BC8(v21[0]);
        v17 = v16;
        if ( v16 < 0 )
        {
          sub_1800D1940(
            retaddr,
            394LL,
            "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (unsigned int)v16);
          return v17;
        }
        v5 = 1;
        *(_BYTE *)(v15 + 108) = 1;
      }
    }
  }
  v7 = sub_1800B2E20(a1, v9, 0, v10, (__int64)&v24, 0LL);
  if ( v7 >= 0 )
  {
    if ( (_BYTE)v24 )
      v5 = 1;
    goto LABEL_8;
  }
  v20 = 410LL;
LABEL_35:
  sub_1800D1940(retaddr, v20, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
