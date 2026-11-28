/*
 * XREFs of ?CreateInstance@CLicensePage@@SGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z @ 0x69B3FD3E
 * Callers:
 *     ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0 (-AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CLicensePage@@UAGKXZ @ 0x69B40240 (-Release@CLicensePage@@UAGKXZ.c)
 */

HRESULT __userpurge CLicensePage::CreateInstance@<eax>(
        _DWORD **a1@<ecx>,
        struct IShellItemArray *ppv,
        const struct _GUID *a3,
        void **a4)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  void *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v11) = 16;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v11);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v6 = &CLicensePage::`vftable';
  v6[1] = 1;
  v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a1)(
         **a1,
         a1,
         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         v6 + 3);
  if ( v8 >= 0 )
    v8 = QISearch(
           v7,
           &`CLicensePage::QueryInterface'::`2'::qit,
           &_GUID_000214e9_0000_0000_c000_000000000046,
           (void **)&ppv->lpVtbl);
  CLicensePage::Release((CLicensePage *)v7);
  return v8;
}
