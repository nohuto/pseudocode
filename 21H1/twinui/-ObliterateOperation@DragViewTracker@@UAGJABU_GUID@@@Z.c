/*
 * XREFs of ?ObliterateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10231A70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x102322FE (-erase@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

int __stdcall DragViewTracker::ObliterateOperation(DragViewTracker *this, const struct _GUID *a2)
{
  int v2; // ebx
  int v3; // esi
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  const struct _GUID *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  char *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v2 = *((_DWORD *)this + 8);
  v3 = *((_DWORD *)this + 7);
  v9 = (char *)this + 28;
  if ( v3 == v2 )
    goto LABEL_5;
  do
  {
    if ( IsEqualGUID(v6, v7) )
      break;
    v3 += 48;
  }
  while ( v3 != v2 );
  if ( v3 == v2 )
  {
LABEL_5:
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      179,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x80070490,
      (unsigned int)v6,
      (const char *)v7,
      v8);
  }
  else
  {
    std::vector<DragViewTracker::DragDropOperationInfo>::erase(&v9, v3);
    v4 = 0;
  }
  if ( this != (DragViewTracker *)-40 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  return v4;
}
