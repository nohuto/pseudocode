/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x1801EA4D0
 * Callers:
 *     _ATL::CComObject_CConnectionInfo_::CComObject_CConnectionInfo__::_1_::dtor$1 @ 0x1802422F3 (_ATL--CComObject_CConnectionInfo_--CComObject_CConnectionInfo__--_1_--dtor$1.c)
 *     _ATL::CComObject_CTrustedCertificate_::CreateInstance_::_1_::dtor$2 @ 0x180242432 (_ATL--CComObject_CTrustedCertificate_--CreateInstance_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 8;
  if ( *(_BYTE *)(v1 + 40) )
  {
    *(_BYTE *)(v1 + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)v1);
  }
}
