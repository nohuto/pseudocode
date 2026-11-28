/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetInitialVisibility@CDUISizerElement@@QAE_NXZ @ 0x698B6648 (-GetInitialVisibility@CDUISizerElement@@QAE_NXZ.c)
 *     ?GetInitialSize@CDUISizerElement@@QAEHXZ @ 0x698B6750 (-GetInitialSize@CDUISizerElement@@QAEHXZ.c)
 *     ?GetInitialMaxxedOut@CDUISizerElement@@QAE_NXZ @ 0x698B677C (-GetInitialMaxxedOut@CDUISizerElement@@QAE_NXZ.c)
 *     ?GetFramePersistType@CDUISizerElement@@QAEHXZ @ 0x698B67A8 (-GetFramePersistType@CDUISizerElement@@QAEHXZ.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67D4 (-_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67FD (-_WriteVisibleToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B6826 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B7183 (-_WriteLoadedToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_ReadSizerValuesFromStream@@YGJPAUIStream@@PAH111H@Z @ 0x69CF5F3D (-_ReadSizerValuesFromStream@@YGJPAUIStream@@PAH111H@Z.c)
 */

int __thiscall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  bool InitialMaxxedOut; // al
  int v3; // ecx
  BOOL v4; // eax
  unsigned int FramePersistType; // eax
  int *v6; // eax
  int *v8; // [esp+0h] [ebp-1Ch]
  int v9; // [esp+4h] [ebp-18h]
  int *v10; // [esp+8h] [ebp-14h] BYREF
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int InitialSize; // [esp+10h] [ebp-Ch]
  struct IStream *v13; // [esp+14h] [ebp-8h] BYREF
  struct IStream v14; // [esp+18h] [ebp-4h] BYREF

  *((_DWORD *)this + 47) = 1;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    InitialMaxxedOut = CDUISizerElement::GetInitialMaxxedOut(this);
    v3 = *((_DWORD *)this + 41);
    v11 = InitialMaxxedOut;
    if ( (v3 & 1) != 0 )
      v4 = 1;
    else
      v4 = (v3 & 2) == 0 && CDUISizerElement::GetInitialVisibility(this);
    v14.__vftable = (IStream_vtbl *)v4;
    *((_DWORD *)this + 46) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( CElementWithSite::GetPersistStream(this, FramePersistType, 0, &v13) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize(this, (int *)&v10);
      _ReadSizerValuesFromStream(&v14, &v11, (int *)this + 46, v10, v8, v9);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v13->Release)(v13->Release, v13);
    }
    v6 = (int *)*((_DWORD *)this + 707);
    v10 = v6;
    if ( v6 )
      (*(void (__thiscall **)(int *, struct IStream *))*v6)(v10, &v14);
    if ( (*((_DWORD *)this + 41) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 41) != 0 )
    {
      v14.__vftable = (IStream_vtbl *)(*((_DWORD *)this + 41) & 1);
    }
    else if ( *((_DWORD *)this + 50) == 2 )
    {
      v14.__vftable = (IStream_vtbl *)1;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, InitialSize);
    CDUISizerElement::_WriteVisibleToPropBag(this, (BOOL)v14.__vftable);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v11);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 47) = 0;
  return 0;
}
