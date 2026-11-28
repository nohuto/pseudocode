/*
 * XREFs of sub_1800A5DFC @ 0x1800A5DFC
 * Callers:
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180123284 @ 0x180123284 (sub_180123284.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A5DFC(_QWORD *a1)
{
  IUnknown *v2; // rbx
  IUnknown *v3; // rsi
  LPUNKNOWN v4; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  struct IUnknownVtbl *lpVtbl; // rcx
  LPUNKNOWN v7; // rcx
  unsigned int v8; // edi
  LPUNKNOWN ppunkMarshal; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v2 = (IUnknown *)sub_180114470(72LL, &unk_180704D38);
  if ( v2 )
  {
    v2[2].lpVtbl = (struct IUnknownVtbl *)&off_1805BF178;
    v3 = v2 + 5;
    v2[5].lpVtbl = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v4 = ppunkMarshal;
      QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
      lpVtbl = v3->lpVtbl;
      if ( v3->lpVtbl )
      {
        v3->lpVtbl = 0LL;
        (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
      }
      ((void (__fastcall *)(LPUNKNOWN, void *, IUnknown *))QueryInterface)(v4, &unk_18061F9B8, &v2[5]);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->lpVtbl->Release)(v7);
    }
    v2[7].lpVtbl = (struct IUnknownVtbl *)1;
    v2->lpVtbl = (struct IUnknownVtbl *)off_1805BF228;
    v2[1].lpVtbl = (struct IUnknownVtbl *)off_1805BF208;
    v2[2].lpVtbl = (struct IUnknownVtbl *)off_1805BF1C0;
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
    v2->lpVtbl = (struct IUnknownVtbl *)off_1805BF278;
    v2[1].lpVtbl = (struct IUnknownVtbl *)off_1805BF208;
    v2[2].lpVtbl = (struct IUnknownVtbl *)off_1805BF1C0;
    v2[8].lpVtbl = 0LL;
    ppunkMarshal = v2;
    sub_180123284(&unk_1807068D8, 0LL);
    v8 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD *))v2->lpVtbl->QueryInterface)(v2, &unk_18061F9C8, a1);
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
