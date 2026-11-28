/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C5760
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C5DA8 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801BF474 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801C0914 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801C4518 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x1801C6D08 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801C841C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  LoggerHelpers *v6; // rsi
  const unsigned __int16 *v7; // r9
  __int64 v8; // r8
  CJsonSerializer *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  const unsigned __int16 *v13; // r9
  CJsonSerializer *v14; // rcx
  int v15; // ebx
  unsigned __int16 **v16; // r8
  unsigned __int16 *v17; // rsi
  int v18; // edx
  int v19; // ecx
  int v21; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v23; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v24; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v25; // [rsp+30h] [rbp-50h]
  unsigned __int16 **v26; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h]
  unsigned __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h]
  __int64 v32; // [rsp+78h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v34; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v34 = SystemTimeAsFileTime;
  v6 = (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  if ( *((_DWORD *)a2 + 27) == 4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v8 = (__int64)v6 - *((_QWORD *)a2 + 6);
    v9 = (CJsonSerializer *)*((_QWORD *)this + 22);
    v24 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v10 = *((_DWORD *)a2 + 26);
    v22 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v28 = -1LL;
    v29 = -1LL;
    v11 = CJsonSerializer::SerializeTemplateError(v9, (__int64)v6, v8, v7, v10, v22, v24, &v27);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v12 = (__int64)v6 - *((_QWORD *)a2 + 6);
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v14 = (CJsonSerializer *)*((_QWORD *)this + 22);
    v26 = (unsigned __int16 **)*((_QWORD *)a2 + 14);
    v25 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v23 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v21 = *((_DWORD *)a2 + 26);
    v28 = -1LL;
    v29 = -1LL;
    v11 = CJsonSerializer::SerializeError(
            v14,
            (__int64)v6,
            v12,
            v13,
            v21,
            v23,
            v25,
            (struct Windows::Data::Json::IJsonArray *)v26,
            &v27);
  }
  v15 = v11;
  if ( v11 >= 0 )
  {
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v15 = LoggerHelpers::ULONGLONGToPWSTR(v6, &v30, v16);
    if ( v15 >= 0 )
    {
      v17 = v27;
      v15 = XMLSerializer::AddEvent(a3, *(_QWORD *)a2, v30, v27, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(v19, v18, *(_QWORD *)a2, v30, (__int64)v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)v15;
}
