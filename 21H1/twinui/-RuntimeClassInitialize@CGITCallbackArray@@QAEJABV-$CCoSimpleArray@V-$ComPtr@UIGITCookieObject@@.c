/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C51D0
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C5398 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV-$CCoSimpleArray@V-$ComPtr@UIGITCooki.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1 (-_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A5E71 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

IMalloc *__thiscall CGITCallbackArray::RuntimeClassInitialize(int this, int a2)
{
  int v3; // ecx
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // eax
  int *v12; // ebx
  int v13; // edx
  int v14; // eax
  IMalloc *v15; // edi
  int *v16; // eax
  SIZE_T v17; // [esp-4h] [ebp-20h]
  const char *v18; // [esp+4h] [ebp-18h]
  int v19; // [esp+8h] [ebp-14h]
  unsigned int v20; // [esp+Ch] [ebp-10h]
  LPMALLOC ppMalloc; // [esp+10h] [ebp-Ch] BYREF
  char *v22; // [esp+14h] [ebp-8h]
  unsigned int v23; // [esp+18h] [ebp-4h]

  v3 = a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( !v4 )
    return 0;
  v6 = -2147024774;
  v23 = -2147024774;
  if ( v4 == -1 )
    goto LABEL_32;
  v7 = *(_DWORD *)(this + 40);
  if ( v4 > v7 )
  {
    v8 = 2 * v7;
    v9 = v8;
    if ( is_mul_ok(2u, *(_DWORD *)(this + 40)) )
    {
      v10 = *(_DWORD *)(this + 40);
      if ( (unsigned int)(v8 - v10) > 0x1000 )
        v9 = v10 + 4096;
      if ( v4 <= v9 )
        v11 = v9;
      else
        v11 = v4;
      if ( v11 == -1 )
      {
        v9 = -2;
      }
      else if ( v4 > v9 )
      {
        v9 = v4;
      }
      v23 = 4 * v9;
      if ( !is_mul_ok(4u, v9) )
      {
        v6 = -2147024362;
        goto LABEL_19;
      }
      LODWORD(v17) = 4 * v9;
      v22 = (char *)CoTaskMemRealloc(*(LPVOID *)(this + 28), v17);
      if ( v22 )
      {
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v20 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                  ppMalloc->GetSize,
                  ppMalloc,
                  v22);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
            ppMalloc->Release,
            ppMalloc);
          if ( v20 > v23 )
          {
            LODWORD(v17) = v20 - v23;
            memset(&v22[v23], 0, v17);
          }
        }
        v6 = 0;
        *(_DWORD *)(this + 28) = v22;
        v3 = a2;
        *(_DWORD *)(this + 40) = v9;
LABEL_19:
        v23 = v6;
        if ( v6 >= 0 )
          goto LABEL_20;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\lib\\gitreglist.cpp",
          (void *)v6,
          HIDWORD(v17),
          v18,
          v19);
        return (IMalloc *)v23;
      }
      v6 = -2147024882;
    }
    else
    {
      v6 = -2147024362;
    }
    v23 = v6;
    goto LABEL_32;
  }
LABEL_20:
  v12 = *(int **)v3;
  v13 = *(_DWORD *)v3 + 4 * *(_DWORD *)(v3 + 4);
  v22 = (char *)v13;
  if ( v12 == (int *)v13 )
    return 0;
  while ( 1 )
  {
    v14 = *(_DWORD *)(this + 32);
    v15 = 0;
    ppMalloc = 0;
    if ( v14 == *(_DWORD *)(this + 40) )
    {
      v15 = (IMalloc *)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                         this + 28,
                         (int)v12,
                         v14 + 1,
                         v3);
      ppMalloc = v15;
      if ( (int)v15 < 0 )
        break;
      v13 = (int)v22;
    }
    v3 = ++*(_DWORD *)(this + 32);
    v16 = (int *)(*(_DWORD *)(this + 28) + 4 * v3 - 4);
    if ( *(_DWORD *)(this + 28) + 4 * v3 != 4 )
    {
      v3 = *v12;
      *v16 = *v12;
      if ( v3 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
        v15 = ppMalloc;
        v13 = (int)v22;
      }
    }
    if ( (int)v15 < 0 )
      break;
    if ( ++v12 == (int *)v13 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\gitreglist.cpp", v15, HIDWORD(v17), v18, v19);
  return v15;
}
