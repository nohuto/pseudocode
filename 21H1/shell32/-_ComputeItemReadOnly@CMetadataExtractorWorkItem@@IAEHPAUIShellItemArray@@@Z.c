/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IAEHPAUIShellItemArray@@@Z @ 0x69BEB993
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanEditPropertyStore@@YG_NPAUIShellItem@@@Z @ 0x69BEA5F4 (-CanEditPropertyStore@@YG_NPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // esi
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  if ( !*((_DWORD *)this + 17) )
  {
    *((_DWORD *)this + 17) = 2;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
           a2->lpVtbl->GetCount,
           a2,
           &v7) >= 0 )
    {
      v3 = v7;
      if ( v7 >= 0x64 )
      {
        v3 = 100;
        v7 = 100;
      }
      v4 = 0;
      if ( *((_DWORD *)this + 17) == 2 )
      {
        while ( v4 < v3 )
        {
          v8[0] = 0;
          v9 = 0;
          GetItemAt = a2->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, void **))GetItemAt)(
                 GetItemAt,
                 a2,
                 v4,
                 v8) >= 0
            && !CanEditPropertyStore(v8[0]) )
          {
            *((_DWORD *)this + 17) = 1;
          }
          v9 = -1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
          ++v4;
          if ( *((_DWORD *)this + 17) != 2 )
            break;
          v3 = v7;
        }
      }
    }
  }
  return *((_DWORD *)this + 17) == 1;
}
