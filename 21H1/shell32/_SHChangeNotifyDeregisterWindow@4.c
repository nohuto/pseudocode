/*
 * XREFs of _SHChangeNotifyDeregisterWindow@4 @ 0x69AB4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QAEXPAUHWND__@@@Z @ 0x69AB33EF (-DeregisterWindow@CChangeRouterProxy@@QAEXPAUHWND__@@@Z.c)
 */

int __userpurge SHChangeNotifyDeregisterWindow@<eax>(
        CChangeRouterProxy *a1@<ecx>,
        CChangeRouterProxy *a2@<edi>,
        HWND a3)
{
  int result; // eax
  CChangeRouterProxy *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = a1;
  result = CChangeRouterProxy::GetProxy((DWORD **)&v4, 0, a2);
  if ( result >= 0 )
  {
    CChangeRouterProxy::DeregisterWindow(v4, a3);
    return CChangeRouterProxy::Release((volatile signed __int32 *)v4);
  }
  return result;
}
