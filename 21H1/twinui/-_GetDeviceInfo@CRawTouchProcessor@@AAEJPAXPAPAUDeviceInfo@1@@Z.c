/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AAEJPAXPAPAUDeviceInfo@1@@Z @ 0x10348AC1
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z @ 0x103487C0 (-ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QAEJPAX@Z @ 0x103485C5 (-Initialize@DeviceInfo@CRawTouchProcessor@@QAEJPAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAXABQAUDeviceInfo@CRawTouchProcessor@@PAPAU23@@Z @ 0x10348A3E (-_AddUpdateItem@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PA.c)
 */

int __thiscall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        void *a2,
        struct CRawTouchProcessor::DeviceInfo **a3)
{
  struct CRawTouchProcessor::DeviceInfo **v3; // ebx
  _DWORD *v4; // eax
  int updated; // ebx
  CRawTouchProcessor::DeviceInfo *v6; // eax
  CRawTouchProcessor::DeviceInfo *v7; // esi
  int v8; // ecx
  void **v9; // edi
  void *v10; // eax
  size_t v12; // [esp-4h] [ebp-1Ch]
  char *v13; // [esp+10h] [ebp-8h]
  CRawTouchProcessor::DeviceInfo *v14; // [esp+14h] [ebp-4h] BYREF

  v3 = a3;
  v13 = (char *)this + 24;
  *a3 = 0;
  if ( *((_DWORD *)this + 9)
    && (v4 = (_DWORD *)CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *((_DWORD *)this + 9),
                         *((_DWORD *)this + 7),
                         &a2),
        *v4 == 1) )
  {
    *v3 = (struct CRawTouchProcessor::DeviceInfo *)v4[2];
    return 0;
  }
  else
  {
    v6 = (CRawTouchProcessor::DeviceInfo *)operator new(0x2Cu);
    v7 = v6;
    if ( v6 )
    {
      LODWORD(v12) = 44;
      memset(v6, 0, v12);
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 3) = 0;
      *((_DWORD *)v7 + 4) = 0;
    }
    else
    {
      v7 = 0;
    }
    v14 = v7;
    if ( v7 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize(v7, a2);
      v9 = (void **)v7;
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (int)v13,
                    v8,
                    &a2,
                    (int *)&v14,
                    v8);
        if ( updated >= 0 )
        {
          v9 = 0;
          *a3 = v7;
        }
      }
      if ( v9 )
      {
        v10 = *v9;
        *v9 = 0;
        operator delete(v10);
        operator delete(v9);
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return updated;
}
