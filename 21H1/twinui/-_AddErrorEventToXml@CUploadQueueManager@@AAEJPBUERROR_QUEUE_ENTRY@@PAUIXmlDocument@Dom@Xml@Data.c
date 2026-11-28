/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020AA5A (-SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA (-SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z @ 0x1020EA05 (-ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z.c)
 *     _McTemplateU0zzz_EventWriteTransfer@20 @ 0x10210827 (_McTemplateU0zzz_EventWriteTransfer@20.c)
 *     ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830 (-AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z.c)
 */

int __thiscall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  LoggerHelpers *v3; // ebx
  DWORD v4; // edi
  int v5; // eax
  int v6; // edi
  unsigned __int64 v8; // [esp-4h] [ebp-34h]
  unsigned __int16 **v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+Ch] [ebp-24h] BYREF
  int v11; // [esp+10h] [ebp-20h]
  int v12; // [esp+14h] [ebp-1Ch]
  unsigned __int16 *v13; // [esp+18h] [ebp-18h] BYREF
  int v14; // [esp+1Ch] [ebp-14h]
  int v15; // [esp+20h] [ebp-10h]
  _FILETIME SystemTimeAsFileTime; // [esp+24h] [ebp-Ch] BYREF
  CUploadQueueManager *v17; // [esp+2Ch] [ebp-4h]

  v17 = this;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v3 = (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544);
  v4 = ((*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 + 3477706752u) >> 32) - 2712;
  SystemTimeAsFileTime.dwHighDateTime = v4;
  if ( *((_DWORD *)a2 + 15) == 4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    v5 = CJsonSerializer::SerializeTemplateError(
           *((CJsonSerializer **)v17 + 24),
           __PAIR64__(v4, (unsigned int)v3),
           __PAIR64__(v4, (unsigned int)v3) - *((_QWORD *)a2 + 3),
           *((const unsigned __int16 **)a2 + 8),
           *((_DWORD *)a2 + 14),
           *((wchar_t **)a2 + 11),
           *((const unsigned __int16 **)a2 + 3),
           &v13);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    v5 = CJsonSerializer::SerializeError(
           *((CJsonSerializer **)v17 + 24),
           __PAIR64__(v4, (unsigned int)v3),
           __PAIR64__(v4, (unsigned int)v3) - *((_QWORD *)a2 + 3),
           *((const unsigned __int16 **)a2 + 8),
           *((_DWORD *)a2 + 14),
           *((const unsigned __int16 **)a2 + 11),
           *((const unsigned __int16 **)a2 + 3),
           *((struct Windows::Data::Json::IJsonArray **)a2 + 16),
           &v13);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    LODWORD(v8) = SystemTimeAsFileTime.dwHighDateTime;
    v11 = -1;
    v12 = -1;
    v6 = LoggerHelpers::ULONGLONGToPWSTR(&v10, v3, v8, v9);
    if ( v6 >= 0 )
    {
      v6 = XMLSerializer::AddEvent(a3, *(_DWORD *)a2, v10, v13, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(*(_DWORD *)a2, v10, v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  return v6;
}
