/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406
 * Callers:
 *     ?_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z @ 0x698E3EDF (-_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z.c)
 *     ?_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x698FE2BA (-_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z @ 0x69925E91 (-InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x69937E70 (-EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x6996408E (-CopyProgIds@AssocCapabilityEntry@@QAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     _EnumerateCapableProtocolProgIds@8 @ 0x69969074 (_EnumerateCapableProtocolProgIds@8.c)
 *     _MergeExtensionListIntoArray @ 0x69A7122A (_MergeExtensionListIntoArray.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AAEJXZ @ 0x69B8ED13 (-_Initialize@CUserFilesDescriptionEnum@@AAEJXZ.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69B8F318 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6 (-AddString@CSimpleEnumString@@QAEJPBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z @ 0x69CF566B (-CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        int a4)
{
  int v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  SIZE_T v9; // [esp-8h] [ebp-28h]
  size_t v10; // [esp-8h] [ebp-28h]
  unsigned int v11; // [esp+8h] [ebp-18h]
  unsigned int v12; // [esp+Ch] [ebp-14h]
  char *v14; // [esp+14h] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+18h] [ebp-8h] BYREF

  v4 = -2147024774;
  if ( a3 != -1 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v4 = 0;
    if ( a3 > v5 )
    {
      HIDWORD(v9) = a2;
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
      v12 = 4 * v6;
      if ( is_mul_ok(4u, v6) )
      {
        LODWORD(v9) = 4 * v6;
        v14 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, v9);
        if ( v14 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v11 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                    ppMalloc->GetSize,
                    ppMalloc,
                    v14);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
              ppMalloc->Release,
              ppMalloc);
            if ( v11 > v12 )
            {
              LODWORD(v10) = v11 - v12;
              memset(&v14[v12], 0, v10);
            }
          }
          *(_DWORD *)(a1 + 12) = v6;
          *(_DWORD *)a1 = v14;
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
