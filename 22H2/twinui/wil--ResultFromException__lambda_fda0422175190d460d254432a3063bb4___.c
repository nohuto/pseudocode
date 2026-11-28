/*
 * XREFs of wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802C4FE4
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E61E4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x18027D188 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(*(_QWORD *)a1 + 368LL, &v2, **(_QWORD **)(a1 + 8));
  return 0LL;
}
