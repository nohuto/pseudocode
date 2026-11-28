/*
 * XREFs of ?UpdateOperationDropPoint@DragViewTracker@@UAGJABU_GUID@@UtagPOINT@@@Z @ 0x10231BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DragViewTracker::UpdateOperationDropPoint(
        DragViewTracker *this,
        const struct _GUID *a2,
        struct tagPOINT a3)
{
  struct tagPOINT *v3; // ebx
  struct tagPOINT *i; // esi
  int v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v3 = (struct tagPOINT *)*((_DWORD *)this + 8);
  for ( i = (struct tagPOINT *)*((_DWORD *)this + 7); i != v3 && !IsEqualGUID(v7, v8); i += 6 )
    ;
  if ( i == v3 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      189,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x80070490,
      (unsigned int)v7,
      (const char *)v8,
      v9);
  }
  else
  {
    i[5] = a3;
    v5 = 0;
  }
  if ( this != (DragViewTracker *)-40 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  return v5;
}
