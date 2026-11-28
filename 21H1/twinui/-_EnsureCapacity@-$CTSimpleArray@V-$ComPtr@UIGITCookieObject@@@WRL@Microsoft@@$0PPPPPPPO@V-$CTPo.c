/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A5E71
 * Callers:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C51D0 (-RuntimeClassInitialize@CGITCallbackArray@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        int a4)
{
  int v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  char *v8; // eax
  SIZE_T v10; // [esp-8h] [ebp-24h]
  size_t v11; // [esp-8h] [ebp-24h]
  unsigned int v12; // [esp+8h] [ebp-14h]
  unsigned int v13; // [esp+Ch] [ebp-10h]
  LPMALLOC ppMalloc; // [esp+14h] [ebp-8h] BYREF
  char *v16; // [esp+18h] [ebp-4h]

  v4 = -2147024774;
  if ( a3 != -1 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v4 = 0;
    if ( a3 > v5 )
    {
      HIDWORD(v10) = a2;
      v6 = 2 * v5;
      if ( !is_mul_ok(2u, v5) )
        return -2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = a3;
      if ( a3 <= v6 )
        v7 = v6;
      if ( v7 == -1 )
      {
        v6 = -2;
      }
      else if ( a3 > v6 )
      {
        v6 = a3;
      }
      v13 = 4 * v6;
      if ( is_mul_ok(4u, v6) )
      {
        LODWORD(v10) = 4 * v6;
        v16 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, v10);
        if ( v16 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                    ppMalloc->GetSize,
                    ppMalloc,
                    v16);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
              ppMalloc->Release,
              ppMalloc);
            if ( v12 > v13 )
            {
              LODWORD(v11) = v12 - v13;
              memset(&v16[v13], 0, v11);
            }
          }
          v8 = v16;
          *(_DWORD *)(a1 + 12) = v6;
          *(_DWORD *)a1 = v8;
        }
        else
        {
          return -2147024882;
        }
      }
      else
      {
        return -2147024362;
      }
    }
  }
  return v4;
}
