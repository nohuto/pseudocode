/*
 * XREFs of ?GetOperationDropPoint@DragViewTracker@@UAGJABU_GUID@@PAUtagPOINT@@@Z @ 0x10231830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DragViewTracker::GetOperationDropPoint(RTL_SRWLOCK *this, const struct _GUID *a2, struct tagPOINT *a3)
{
  int v3; // edi
  RTL_SRWLOCK *v4; // ebx
  _QWORD *Ptr; // esi
  _QWORD *v6; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  const struct _GUID *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  _QWORD *v11; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  v3 = 0;
  a3->x = 0;
  v4 = this + 10;
  a3->y = 0;
  AcquireSRWLockShared(this + 10);
  Ptr = this[7].Ptr;
  v11 = this[8].Ptr;
  if ( Ptr == v11 )
    goto LABEL_6;
  v6 = this[8].Ptr;
  do
  {
    if ( IsEqualGUID(v8, v9) )
      break;
    Ptr += 6;
  }
  while ( Ptr != v6 );
  v4 = this + 10;
  if ( Ptr == v11 )
  {
LABEL_6:
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      201,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x80070490,
      (unsigned int)v8,
      (const char *)v9,
      v10);
  }
  else
  {
    *a3 = (struct tagPOINT)Ptr[5];
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v3;
}
