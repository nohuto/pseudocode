/*
 * XREFs of ?s_CreateInstance@COpenSearchXmlFragment@@SGJABU_GUID@@PAPAX@Z @ 0x69C9EBEF
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@COpenSearchXmlFragment@@UAGKXZ @ 0x69C9D7F0 (-Release@COpenSearchXmlFragment@@UAGKXZ.c)
 */

HRESULT __fastcall COpenSearchXmlFragment::s_CreateInstance(int a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  LPVOID v4; // esi
  HRESULT v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-20h]
  _BYTE v9[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v8) = 20;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
  *((_DWORD *)v4 + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 0;
  *((_DWORD *)v4 + 4) = 0;
  v5 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v4 + 3);
  if ( v5 >= 0 )
    v5 = QISearch(
           v4,
           &`COpenSearchXmlFragment::QueryInterface'::`2'::qit,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
  COpenSearchXmlFragment::Release((COpenSearchXmlFragment *)v4);
  return v5;
}
