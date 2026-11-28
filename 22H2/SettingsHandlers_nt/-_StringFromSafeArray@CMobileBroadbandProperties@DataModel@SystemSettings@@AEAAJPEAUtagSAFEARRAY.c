/*
 * XREFs of ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x18009448C
 * Callers:
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800941F8 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295F0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct tagSAFEARRAY *a2,
        unsigned __int16 **a3)
{
  int LBound; // ebx
  LONG v6; // esi
  LONG v7; // r15d
  unsigned int v8; // r14d
  __int64 v9; // r12
  BSTR *pvData; // rdi
  UINT v11; // eax
  __int64 v12; // r12
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rdi
  char **v16; // r14
  LONG v17; // ebp
  LONG plUbound; // [rsp+70h] [rbp+18h] BYREF
  LONG plLbound; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  LBound = SafeArrayGetLBound(a2, 1u, &plLbound);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(a2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v6 = plUbound - plLbound;
      v7 = plUbound - plLbound + 1;
      if ( v7 > 0 )
      {
        v8 = 1;
        v9 = (unsigned int)v7;
        pvData = (BSTR *)a2->pvData;
        do
        {
          v11 = SysStringLen(*pvData++);
          v8 += *((_DWORD *)this + 221) + v11;
          --v9;
        }
        while ( v9 );
        v12 = v8;
        v13 = 2LL * v8;
        if ( !is_mul_ok(v8, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        v15 = v14;
        if ( v14 )
        {
          *v14 = 0;
          v16 = (char **)a2->pvData;
          v17 = 0;
          while ( LBound >= 0 )
          {
            LBound = StringCchCatW(v15, v12, *v16);
            if ( LBound >= 0 && v17 < v6 )
              LBound = StringCchCatW(v15, v12, (char *)this + 874);
            ++v17;
            ++v16;
            if ( v17 >= v6 + 1 )
            {
              if ( LBound >= 0 )
              {
                *a3 = v15;
                return (unsigned int)LBound;
              }
              break;
            }
          }
          operator delete(v15);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
