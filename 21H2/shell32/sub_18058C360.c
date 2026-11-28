/*
 * XREFs of sub_18058C360 @ 0x18058C360
 * Callers:
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_18010FFE0 @ 0x18010FFE0 (sub_18010FFE0.c)
 *     _o_srand @ 0x180115508 (_o_srand.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 *     sub_18058DAB8 @ 0x18058DAB8 (sub_18058DAB8.c)
 */

__int64 __fastcall sub_18058C360(__int64 a1, const WCHAR *a2)
{
  unsigned int **v2; // rax
  unsigned int v4; // edi
  unsigned int v6; // esi
  __int64 result; // rax
  signed int **v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r14
  unsigned __int16 *v11; // rax
  LPVOID v12; // rax
  unsigned int i; // r14d
  unsigned int v14; // r12d
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  signed int **pbBuffer; // [rsp+70h] [rbp+8h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(unsigned int ***)(a1 + 8);
  v4 = 0;
  if ( *v2 )
    v6 = **v2;
  else
    v6 = 0;
  result = sub_18058CF54(v6, &pbBuffer);
  if ( (int)result >= 0 )
  {
    v8 = pbBuffer;
    v9 = 0;
    if ( v6 )
    {
      v10 = 0LL;
      do
      {
        v11 = (unsigned __int16 *)sub_180049680(**(int ***)(a1 + 8), v10);
        v12 = SHELL32_20(v11);
        if ( v12 )
          sub_18010FFE0(*v8, v9, (__int64)v12);
        ++v9;
        ++v10;
      }
      while ( v9 < v6 );
    }
    LODWORD(pbBuffer) = GetTickCount();
    if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0) )
    {
      CryptGenRandom(phProv, 4u, (BYTE *)&pbBuffer);
      CryptReleaseContext(phProv, 0);
    }
    o_srand((unsigned int)pbBuffer);
    for ( i = *(_DWORD *)(a1 + 24); i < v6; ++i )
    {
      v14 = *(_DWORD *)(a1 + 24) + sub_18058DAB8(v6 - *(_DWORD *)(a1 + 24));
      if ( i != v14 )
      {
        v15 = sub_180049680(*v8, i);
        v16 = sub_180049680(*v8, v14);
        sub_18010FFE0(*v8, i, v16);
        sub_18010FFE0(*v8, v14, v15);
      }
    }
    if ( a2 && *a2 && SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( *v8 )
        v4 = **v8;
      v17 = sub_18058DAB8(v4);
      if ( (unsigned int)sub_18003EE20((__int64)*v8, v17 + 1, (__int64)ppidl) == -1 )
        CoTaskMemFree(ppidl);
    }
    result = sub_18058BFE8(*(_QWORD *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v8;
  }
  return result;
}
