/*
 * XREFs of sub_1803DD1A0 @ 0x1803DD1A0
 * Callers:
 *     sub_1803DD180 @ 0x1803DD180 (sub_1803DD180.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803DC4E0 @ 0x1803DC4E0 (sub_1803DC4E0.c)
 */

__int64 __fastcall sub_1803DD1A0(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  v6 = -2147024882;
  *ppv = 0LL;
  v7 = sub_180114470(0x40uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[9] = 0;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *(_QWORD *)v7 = off_1805E4308;
    *((_QWORD *)v7 + 1) = off_1805E42E8;
    *((_QWORD *)v7 + 2) = off_1805E4390;
    *((_QWORD *)v7 + 3) = off_1805E4358;
    v7[8] = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v8[9] = 2;
    v6 = QISearch(v8, &stru_1805D2130, a4, ppv);
    sub_1803DC4E0(v8);
  }
  return v6;
}
