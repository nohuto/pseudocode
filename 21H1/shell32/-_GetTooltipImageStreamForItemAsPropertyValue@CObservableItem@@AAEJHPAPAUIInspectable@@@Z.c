/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x69AC964B (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5200 (--$As@UIGetImageStream@@@-$ComPtr@UIItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIGetImageS.c)
 *     ?ScaleRelativePixels@@YGHIM@Z @ 0x69BCBAA5 (-ScaleRelativePixels@@YGHIM@Z.c)
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 */

int __thiscall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // esi
  int v5; // eax
  void *v6; // esi
  int v7; // edi
  int (__thiscall *v8)(_DWORD, void *, int, int, const unsigned __int16 **); // ebx
  const unsigned __int16 *v9; // ecx
  HSTRING v10; // esi
  float v12; // [esp+4h] [ebp-50h]
  bool v13; // [esp+4h] [ebp-50h]
  struct IInspectable **v14; // [esp+8h] [ebp-4Ch]
  HSTRING string; // [esp+14h] [ebp-40h] BYREF
  float v16; // [esp+2Ch] [ebp-28h]
  struct IStream *v17; // [esp+30h] [ebp-24h]
  unsigned int v18; // [esp+34h] [ebp-20h] BYREF
  void *v19; // [esp+38h] [ebp-1Ch] BYREF
  const unsigned __int16 *v20; // [esp+3Ch] [ebp-18h] BYREF
  void *v21[4]; // [esp+40h] [ebp-14h] BYREF
  int v22; // [esp+50h] [ebp-4h]

  v17 = (struct IStream *)a3;
  v19 = 0;
  *a3 = 0;
  v22 = 0;
  PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>((_DWORD ***)this + 19, (int *)&v19);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v20 = 0;
    LOBYTE(v22) = 1;
    GetScaleFactorForWindow(*((_DWORD *)this + 38), &v18);
    v16 = (float)a2;
    v5 = ScaleRelativePixels(v18, v16, v12);
    v6 = v19;
    v7 = v5;
    v8 = *(int (__thiscall **)(_DWORD, void *, int, int, const unsigned __int16 **))(*(_DWORD *)v19 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    if ( v8(v8, v6, v7, 262432, &v20) >= 0 && (v9 = v20) != 0 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(0, (int)v20, v17, v13, v14);
    }
    else
    {
      v21[0] = 0;
      LOBYTE(v22) = 2;
      v10 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v9);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      PropertyValueFromImageStream = RoGetActivationFactory(v10, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v21);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)v21[0] + 24))(
                                         *(_DWORD *)(*(_DWORD *)v21[0] + 24),
                                         v21[0],
                                         v17);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  return PropertyValueFromImageStream;
}
