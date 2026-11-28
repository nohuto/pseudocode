/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x69B26096 (-_Initialize@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@PAVCAnimationCoordinator@CopyTileA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AAEJPAVOperationTileElement@@@Z @ 0x69B2395F (-_CreateProgressTimer@COperationStatusTile@@AAEJPAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z @ 0x69B2398E (-_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B2D294 (-s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@H@Z @ 0x69C20C58 (-SetWidthChildElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@H@Z.c)
 */

va_list __thiscall COperationStatusTile::_CreateTileElement(
        DirectUI::Element **this,
        unsigned int a2,
        DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  va_list Instance; // edi
  int v5; // eax
  struct OperationTileElement *v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // ebx
  int SystemMetricsForDpi; // edi
  int v10; // eax
  DirectUI::Element *v11; // esi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  size_t v15; // [esp-4h] [ebp-248h]
  unsigned int *v16; // [esp+0h] [ebp-244h]
  CopyTileAnimationUtils *v17; // [esp+0h] [ebp-244h]
  struct DirectUI::Element **v18; // [esp+4h] [ebp-240h]
  struct DirectUI::Element *v19; // [esp+4h] [ebp-240h]
  int v20; // [esp+8h] [ebp-23Ch]
  struct DirectUI::Value *Int; // [esp+14h] [ebp-230h]
  float Width; // [esp+1Ch] [ebp-228h]
  struct OperationTileElement *v24; // [esp+20h] [ebp-224h] BYREF
  DirectUI::Element *v25; // [esp+24h] [ebp-220h]
  unsigned int v26; // [esp+28h] [ebp-21Ch] BYREF
  unsigned __int16 v27[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v28; // [esp+240h] [ebp-4h]

  Instance = (va_list)OperationTileElement::s_CreateInstance(
                        (const struct CDUIResourceManager *)this,
                        (struct DirectUI::Element *)&v24,
                        v16,
                        v18);
  if ( (int)Instance >= 0 )
  {
    LODWORD(v15) = 520;
    memset(v27, 0, v15);
    v5 = StringCchPrintfW(Instance, v27, 260, L"eltTile%u", a3);
    v6 = v24;
    Instance = (va_list)v5;
    if ( v5 >= 0 )
    {
      Instance = (va_list)DirectUI::Element::SetID(v24, v27);
      if ( (int)Instance >= 0 )
      {
        v26 = 0;
        v25 = a4;
        DirectUI::Element::StartDefer(a4, &v26);
        v28 = 0;
        Instance = (va_list)DirectUI::Element::Add(a4, v6);
        if ( (int)Instance >= 0 )
        {
          v7 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v6, v7);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v10 = (int)(Width / DirectUI::Element::GetElementScaleFactor(a4));
          Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10 - SystemMetricsForDpi, 1);
          LOBYTE(v28) = 1;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp,
            1,
            Int);
          CopyTileAnimationUtils::SetWidthChildElements(v17, v19, v20);
          v6 = v24;
          Instance = (va_list)COperationStatusTile::_CreateRateChart((COperationStatusTile *)this, a2, v24);
          if ( (int)Instance >= 0 )
          {
            Instance = (va_list)COperationStatusTile::_CreateProgressTimer((COperationStatusTile *)this, v6);
            if ( (int)Instance >= 0 )
            {
              DirectUI::Element::AddListener(v6, this != 0 ? (struct DirectUI::IElementListener *)(this + 6) : 0);
              this[19] = v6;
              v6 = 0;
              this[101] = a3;
              v11 = this[19];
              v12 = StrToID(L"eltPauseButton");
              v13 = DirectUI::Element::FindDescendent(v11, v12);
              if ( ((_BYTE)this[22] & 2) != 0 )
              {
                if ( v13 )
                  DirectUI::Element::SetVisible(v13, 0);
              }
            }
          }
          LOBYTE(v28) = 2;
          if ( Int )
            DirectUI::Value::Release(Int);
        }
        v28 = 3;
        if ( v26 )
        {
          DirectUI::Element::EndDefer(v25, v26);
          v26 = 0;
        }
        v28 = -1;
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return Instance;
}
