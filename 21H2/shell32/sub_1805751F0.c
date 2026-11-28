/*
 * XREFs of sub_1805751F0 @ 0x1805751F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1805665D0 @ 0x1805665D0 (sub_1805665D0.c)
 *     sub_18057701C @ 0x18057701C (sub_18057701C.c)
 *     sub_180577840 @ 0x180577840 (sub_180577840.c)
 */

__int64 __fastcall sub_1805751F0(__int64 a1, int a2, IID *a3, void **a4)
{
  int v7; // esi
  int v8; // eax
  int v9; // ebp
  IUnknown *v10; // rbx
  LPVOID v12; // [rsp+50h] [rbp+8h]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, a2, 0LL);
  v9 = v8;
  if ( v8 >= 0 && GetSubMenu(*(HMENU *)(a1 + 320), v8) )
  {
    v12 = sub_1800B8AC0(0x130uLL);
    v10 = v12
        ? (IUnknown *)sub_18057701C(
                        (_DWORD)v12,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL) + 64LL),
                        v9,
                        *(_QWORD *)(a1 + 320),
                        *(_QWORD *)(a1 + 296))
        : 0LL;
    if ( v10 )
    {
      v7 = sub_180577840(v10, a3, a4);
      if ( v7 >= 0 )
        IUnknown_SetSite(
          v10 + 17,
          (IUnknown *)((*(_QWORD *)(a1 + 40) + 96LL) & -(__int64)(*(_QWORD *)(a1 + 40) != 0LL)));
      PostMessageW(
        *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL) + 32LL),
        dword_1807027D4,
        *(_QWORD *)(a1 + 320),
        v9);
      sub_1805665D0(v10);
    }
  }
  return (unsigned int)v7;
}
