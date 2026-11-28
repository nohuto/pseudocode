/*
 * XREFs of sub_1803B4E04 @ 0x1803B4E04
 * Callers:
 *     sub_1803B25E4 @ 0x1803B25E4 (sub_1803B25E4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 *     sub_1803B1A50 @ 0x1803B1A50 (sub_1803B1A50.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 *     sub_1803B9564 @ 0x1803B9564 (sub_1803B9564.c)
 *     sub_180586BD8 @ 0x180586BD8 (sub_180586BD8.c)
 */

__int64 __fastcall sub_1803B4E04(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  int v6; // ebx
  LPCWCH *v7; // rdi
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  LPCWCH *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  sub_1803B72DC(L"CItemSidMapping: Looking at ", a2, L" to populate SIDs");
  v4 = sub_1803665E8(0, &pv, &v14);
  v6 = v4;
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xDu, (__int64)&unk_180661490, v4);
  }
  else
  {
    if ( (_DWORD)v14 )
    {
      v7 = (LPCWCH *)pv;
      v8 = (unsigned int)v14;
      do
      {
        if ( v6 < 0 )
          goto LABEL_14;
        sub_1803B1A50((_QWORD *)(a1 + 32), v5, v7, &v14);
        v9 = v14;
        v6 = sub_1803B9564(a1 + 32, v14);
        if ( v6 >= 0 )
        {
          v10 = (LPCWCH *)(*(_QWORD *)(a1 + 32) + 8 * v9);
          if ( v10 )
            *v10 = *v7;
        }
        if ( v6 < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
            sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xCu, (__int64)&unk_180661490, v6);
        }
        else
        {
          *v7 = 0LL;
        }
        if ( v6 < 0 )
LABEL_14:
          LocalFree((HLOCAL)*v7);
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(pv);
  }
  if ( v6 >= 0 )
  {
    v11 = sub_180586BD8(0LL, a1 + 16);
    v6 = v11;
    if ( v11 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xFu, (__int64)&unk_180661490, v11);
    }
    else
    {
      v12 = sub_180586BD8(1LL, a1 + 24);
      v6 = v12;
      if ( v12 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xEu, (__int64)&unk_180661490, v12);
        sub_180034C40((__int64 *)(a1 + 16));
      }
      else
      {
        IUnknown_Set((IUnknown **)(a1 + 8), a2);
      }
    }
  }
  return (unsigned int)v6;
}
