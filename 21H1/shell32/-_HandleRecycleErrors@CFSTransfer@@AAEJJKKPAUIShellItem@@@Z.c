/*
 * XREFs of ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C174FF (-_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z.c)
 * Callees:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 */

int __thiscall CFSTransfer::_HandleRecycleErrors(
        CFSTransfer *this,
        CFSTransfer *a2,
        char a3,
        unsigned int a4,
        struct IShellItem *a5)
{
  int result; // eax

  if ( a2 == (CFSTransfer *)-2147024673 )
    return -2144927689;
  if ( a2 == (CFSTransfer *)-2147024690 || a2 == (CFSTransfer *)-2147024785 || a2 == (CFSTransfer *)-2147024774 )
    return -2144927688;
  if ( a2 == (CFSTransfer *)-2147024893 || a2 == (CFSTransfer *)-2147024879 )
    return -2144927686;
  if ( a2 == (CFSTransfer *)-2147024891 )
    return -2144927711;
  result = CFSTransfer::_HandleBaseApiErrorsSrc(this, (int)a2, 0x10000u, a5);
  if ( result == 2555907 )
    return CFSTransfer::_HandleBaseApiErrorsDest(this, a2, a3);
  return result;
}
