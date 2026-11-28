/*
 * XREFs of ?CRunDlg_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AA29E4
 * Callers:
 *     _RunFileDlg@24 @ 0x69AA5450 (_RunFileDlg@24.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x69905848 (--0TraceLoggingCorrelationVector@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CRunDlg_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // eax
  IUnknown_vtbl *v4; // eax
  IUnknown_vtbl *v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v8) = 200;
  a1->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (IUnknown_vtbl *)HeapAlloc(ProcessHeap, 8u, v8);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))&CRunDlg::`vftable';
  v4->AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))1;
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)&v4[4].Release);
  a1->__vftable = v5;
  return 0;
}
