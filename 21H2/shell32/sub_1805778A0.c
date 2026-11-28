/*
 * XREFs of sub_1805778A0 @ 0x1805778A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180558930 @ 0x180558930 (sub_180558930.c)
 *     sub_180566DA8 @ 0x180566DA8 (sub_180566DA8.c)
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567740 @ 0x180567740 (sub_180567740.c)
 *     sub_180577840 @ 0x180577840 (sub_180577840.c)
 */

HRESULT __fastcall sub_1805778A0(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  int v9; // edi
  LPVOID v10; // rax
  _DWORD *v11; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.Data4;
  if ( v6 )
    return sub_180558930(a1, a2, a3, a4);
  v8 = *(_QWORD *)&a3->Data1 - 0x11CF3C3D618736E0LL;
  if ( *(_QWORD *)&a3->Data1 == 0x11CF3C3D618736E0LL )
    v8 = *(_QWORD *)a3->Data4 - 0x719B3800AA000C81LL;
  if ( v8 )
    return sub_180577840((void *)(a1 - 8), a3, a4);
  v9 = -2147024882;
  v10 = sub_1800B8AC0(0x88uLL);
  if ( v10 )
    v11 = (_DWORD *)sub_180566DA8((__int64)v10, *(_QWORD *)(a1 + 264), *(_WORD *)(a1 + 256));
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_180567298((__int64)v11);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805D38C0, a3, a4);
    sub_180567740(v11);
  }
  return v9;
}
