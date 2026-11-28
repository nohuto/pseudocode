/*
 * XREFs of wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802C70C4
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802E36A0 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x18027F50C (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B38B4 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___(__int64 a1)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(*(_QWORD *)a1 + 368LL, &v3, **(_QWORD **)(a1 + 8));
  if ( !*(_BYTE *)(a1 + 16)
    && ((*(_QWORD *)(*(_QWORD *)a1 + 376LL) - *(_QWORD *)(*(_QWORD *)a1 + 368LL)) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(*(__int64 **)(a1 + 24), *(__int64 **)(*(_QWORD *)a1 + 368LL));
  }
  return 0LL;
}
