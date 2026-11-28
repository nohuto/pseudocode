/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18003A980
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     RemoveExtensionProgIds @ 0x1800851C0 (RemoveExtensionProgIds.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18003A940 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        _QWORD **a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    if ( result )
      Common::StringBuffer::`scalar deleting destructor'(*a1, 1);
    *a1 = a2;
    return a2;
  }
  return result;
}
