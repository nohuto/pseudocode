/*
 * XREFs of ?CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z @ 0x69B89751
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894 (-Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z.c)
 *     ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5 (-Release@CItemSidMapping@@QAEKXZ.c)
 */

int __fastcall CItemSidMapping_CreateInstance(struct IShellItem *a1, CItemSidMapping **a2)
{
  CItemSidMapping *v4; // esi
  int v5; // edi

  *a2 = 0;
  v4 = (CItemSidMapping *)operator new(0x20u);
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    *((_DWORD *)v4 + 7) = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v5 = CItemSidMapping::Initialize(v4, a1);
    if ( v5 >= 0 )
    {
      *a2 = v4;
      _InterlockedIncrement((volatile signed __int32 *)v4);
    }
    CItemSidMapping::Release(v4);
  }
  else
  {
    v5 = -2147024882;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        27,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        14);
  }
  return v5;
}
