/*
 * XREFs of ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UAGJXZ @ 0x698B71B0 (-OnNavigateAway@CDUISizerElement@@UAGJXZ.c)
 *     ?Notify@CDUISizerElement@@UAGJPBG@Z @ 0x698BB6A0 (-Notify@CDUISizerElement@@UAGJPBG@Z.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFramePersistType@CDUISizerElement@@QAEHXZ @ 0x698B67A8 (-GetFramePersistType@CDUISizerElement@@QAEHXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088 (-_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1C1 (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11 (-_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_ReadLoadedFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x69CF1451 (-_ReadLoadedFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z @ 0x69CF5DF0 (-WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z.c)
 */

int __thiscall CDUISizerElement::SaveToStream(CDUISizerElement *this)
{
  int PersistStream; // edi
  int LogicalContainerSize; // ebx
  unsigned int FramePersistType; // eax
  int *v6; // [esp+0h] [ebp-30h]
  int *v7; // [esp+4h] [ebp-2Ch]
  INT value; // [esp+Ch] [ebp-24h] BYREF
  int v9; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+14h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-18h] BYREF
  int v12; // [esp+1Ch] [ebp-14h] BYREF
  struct IStream *v13; // [esp+20h] [ebp-10h] BYREF
  struct IStream *v14; // [esp+24h] [ebp-Ch]
  int *v15; // [esp+28h] [ebp-8h]
  int *v16; // [esp+2Ch] [ebp-4h]

  PersistStream = 0;
  if ( *((_DWORD *)this + 50) != 1 )
  {
    if ( *((_DWORD *)this + 48) )
    {
      if ( CDUISizerElement::_ReadLoadedFromPropBag(this, &v12) >= 0 )
      {
        if ( v12 )
        {
          v14 = 0;
          v15 = 0;
          v16 = 0;
          PersistStream = CDUISizerElement::_ReadSizeFromPropBag(this, &value);
          if ( PersistStream >= 0 )
          {
            LogicalContainerSize = CDUISizerElement::_ReadVisibleFromPropBag(this, &v11);
            if ( LogicalContainerSize >= 0 )
            {
              v14 = (struct IStream *)&v11;
              LogicalContainerSize = CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v10);
              if ( LogicalContainerSize >= 0 )
              {
                v15 = &v10;
                LogicalContainerSize = CDUISizerElement::_GetLogicalContainerSize(this, &v9);
                if ( LogicalContainerSize >= 0 )
                  v16 = &v9;
              }
            }
            FramePersistType = CDUISizerElement::GetFramePersistType(this);
            PersistStream = CElementWithSite::GetPersistStream(this, FramePersistType, 1u, &v13);
            if ( PersistStream >= 0 )
            {
              PersistStream = WriteSizerValuesToStream(v14, v15, v16, v6, v7);
              if ( PersistStream >= 0 && LogicalContainerSize >= 0 )
                *((_DWORD *)this + 48) = 0;
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v13->Release)(
                v13->Release,
                v13);
              if ( PersistStream >= 0 && LogicalContainerSize < 0 )
                return LogicalContainerSize;
            }
          }
        }
      }
    }
  }
  return PersistStream;
}
