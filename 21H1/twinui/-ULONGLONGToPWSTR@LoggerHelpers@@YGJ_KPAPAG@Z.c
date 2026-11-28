/*
 * XREFs of ?ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z @ 0x1020EA05
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __userpurge LoggerHelpers::ULONGLONGToPWSTR@<eax>(
        _DWORD *a1@<ecx>,
        LoggerHelpers *this,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int v5; // esi
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  *a1 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v8,
         (int)L"%llu",
         this,
         (_DWORD)a3);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v8 = 0;
    v10 = 0;
    v9 = 0;
    *a1 = v6;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  return v5;
}
