/*
 * XREFs of ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18007A598
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180025B74 (-WerpInitPEBStore@@YAJXZ.c)
 * Callees:
 *     CreateMutexW @ 0x180027230 (CreateMutexW.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall WerpHeapCreate(struct _WER_HEAP_MAIN_HEADER *a1)
{
  __int64 v2; // r8
  struct _WER_HEAP_MAIN_HEADER *v3; // rdx
  __int16 v4; // ax
  struct _WER_HEAP_MAIN_HEADER *v5; // rax
  HANDLE MutexW; // rax

  memset_0(a1, 0, 0x48uLL);
  v2 = 15LL;
  v3 = a1;
  do
  {
    if ( v2 == -2147483631 )
      break;
    v4 = *(_WORD *)((char *)v3 + (char *)L"HEAP_SIGNATURE" - (char *)a1);
    if ( !v4 )
      break;
    *(_WORD *)v3 = v4;
    v3 = (struct _WER_HEAP_MAIN_HEADER *)((char *)v3 + 2);
    --v2;
  }
  while ( v2 );
  v5 = (struct _WER_HEAP_MAIN_HEADER *)((char *)v3 - 2);
  if ( v2 )
    v5 = v3;
  *(_WORD *)v5 = 0;
  if ( v2 )
  {
    MutexW = CreateMutexW(0LL, 0, 0LL);
    *((_QWORD *)a1 + 6) = MutexW;
    return MutexW == 0LL ? 0x80004005 : 0;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Could not set heap signature\n", 118);
    return 2147500037LL;
  }
}
