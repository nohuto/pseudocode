/*
 * XREFs of ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F
 * Callers:
 *     ?OnCollectionChanged@CDefViewSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x699864A0 (-OnCollectionChanged@CDefViewSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CDefViewSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x699864C0 (-OnGetCountDone@CDefViewSink@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CDefViewSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699864F0 (-OnItemsAdded@CDefViewSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnUniqueLeafCountChanged@CDefViewSink@@UAGJXZ @ 0x69A43980 (-OnUniqueLeafCountChanged@CDefViewSink@@UAGJXZ.c)
 * Callees:
 *     _McTemplateU0qpxxxq_EtwEventWriteTransfer@44 @ 0x69A5285E (_McTemplateU0qpxxxq_EtwEventWriteTransfer@44.c)
 */

int __userpurge CDefViewSink::_Invoke@<eax>(
        CDefViewSink *this@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<edi>,
        UINT Msg,
        WPARAM wParam)
{
  HWND v5; // esi
  bool v6; // di
  char LastError; // al

  v5 = (HWND)*((_DWORD *)this + 3);
  if ( v5 )
  {
    v6 = PostMessageW(v5, Msg, wParam, __SPAIR64__(a2, a3));
    if ( Msg == 1200 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LastError = GetLastError();
      McTemplateU0qpxxxq_EtwEventWriteTransfer(
        v6,
        (char)v5,
        176,
        0,
        wParam,
        0,
        SBYTE4(wParam),
        SHIDWORD(wParam) >> 31,
        LastError);
    }
  }
  return 0;
}
