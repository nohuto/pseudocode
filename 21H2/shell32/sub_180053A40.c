/*
 * XREFs of sub_180053A40 @ 0x180053A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053B30 @ 0x180053B30 (sub_180053B30.c)
 *     sub_180053B80 @ 0x180053B80 (sub_180053B80.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180053A40(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT Instance_0; // edi
  __int64 v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  Instance_0 = -2147024882;
  v6 = sub_1800B8AC0(0x48uLL);
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_DWORD *)(v6 + 64) = 0;
    *(_QWORD *)v6 = &off_1805B4A98;
    *(_QWORD *)(v6 + 8) = off_1805B49F8;
    *(_QWORD *)(v6 + 16) = off_1805B49D0;
    *(_DWORD *)(v6 + 24) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_180625B60, v7 + 1, &iid, (void **)&v7[4].lpVtbl);
    if ( Instance_0 >= 0 )
      Instance_0 = sub_180053B80(v7, a2, a3);
    sub_180053B30(v7);
  }
  return (unsigned int)Instance_0;
}
