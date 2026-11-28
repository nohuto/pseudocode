/*
 * XREFs of ?_ChangeNotifyDeregister@CBitBucketViewCB@@CGHPAKPAX@Z @ 0x69AF45E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 */

int __stdcall CBitBucketViewCB::_ChangeNotifyDeregister(ULONG *p, void *pData)
{
  SHChangeNotifyDeregister(*p);
  return 1;
}
