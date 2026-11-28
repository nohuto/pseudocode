/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800690EC
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18006BC28 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C258 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x1801E6B64 (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x1801E76E0 (-_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801E8F00 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801ED3BC (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801ED568 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s @ 0x180013FF8 (memcpy_s.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(BSTR *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  signed int v6; // eax
  __int64 v7; // r15
  signed int v8; // ebp
  BSTR v9; // r14
  errno_t v10; // eax
  errno_t v11; // eax

  v2 = 0;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    if ( !*this || (_DWORD)v5 )
    {
      v6 = SysStringLen(*this);
      v7 = v6;
      v8 = v5 + v6;
      if ( (int)v5 + v6 >= v6 )
      {
        v9 = SysAllocStringLen(0LL, v8);
        if ( v9 )
        {
          if ( SysStringLen(*this) )
          {
            v10 = memcpy_s(v9, 2LL * v8, *this, 2 * v7);
            if ( v10 )
            {
              if ( v10 == 12 )
                goto LABEL_24;
              if ( v10 == 22 || v10 == 34 )
                goto LABEL_23;
              if ( v10 != 80 )
                goto LABEL_22;
            }
          }
          v11 = memcpy_s(&v9[v7], 2LL * (int)v5, a2, 2LL * (int)v5);
          if ( !v11 )
          {
LABEL_20:
            v9[v8] = 0;
            SysFreeString(*this);
            *this = v9;
            return v2;
          }
          if ( v11 != 12 )
          {
            if ( v11 != 22 && v11 != 34 )
            {
              if ( v11 == 80 )
                goto LABEL_20;
LABEL_22:
              ATL::AtlThrowImpl(-2147467259);
            }
LABEL_23:
            ATL::AtlThrowImpl(-2147024809);
          }
LABEL_24:
          ATL::AtlThrowImpl(-2147024882);
        }
      }
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
