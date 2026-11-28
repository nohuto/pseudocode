/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA640
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2 (-AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPID.c)
 */

int __thiscall CAutoPlayHandlerChooser::AddHandlerGroup(int this, int a2, const unsigned __int16 *a3, int a4)
{
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // eax
  int v10; // ebx
  DirectUI::Element *v11; // edi
  int v13; // [esp+Ch] [ebp-10h]
  int v15; // [esp+14h] [ebp-8h] BYREF
  DirectUI::Element *v16; // [esp+18h] [ebp-4h] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 12))(*(_DWORD *)(*(_DWORD *)a2 + 12), a2, &v15);
  if ( v5 >= 0 && v15 > 0 )
  {
    v6 = StrToID(off_100249C8[a4]);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 176), v6);
    v8 = StrToID(off_100249B0[a4]);
    v9 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 176), v8);
    v16 = v9;
    if ( Descendent )
    {
      if ( v9 )
      {
        if ( a3 )
        {
          v5 = DirectUI::Element::SetContentString(Descendent, a3);
          if ( v5 < 0 )
            return v5;
          v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
          *(_DWORD *)(this + 224) = 1;
          v9 = v16;
        }
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetLayoutPos(v9, 1);
          v13 = v5;
          if ( v5 >= 0 )
          {
            v10 = 0;
            if ( v15 > 0 )
            {
              v11 = v16;
              do
              {
                v16 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
                if ( (*(int (__thiscall **)(_DWORD, int, int, DirectUI::Element **))(*(_DWORD *)a2 + 16))(
                       *(_DWORD *)(*(_DWORD *)a2 + 16),
                       a2,
                       v10,
                       &v16) >= 0 )
                  CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)this, v11, (int)v16, a4);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
                ++v10;
              }
              while ( v10 < v15 );
              return v13;
            }
          }
        }
      }
    }
  }
  return v5;
}
