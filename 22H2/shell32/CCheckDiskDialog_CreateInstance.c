/*
 * XREFs of CCheckDiskDialog_CreateInstance @ 0x180244C70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F494 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCheckDiskDialog_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147746064LL;
  if ( !a1 )
    return CCheckDiskDialog::CreateInstance(a2, a3);
  return result;
}
