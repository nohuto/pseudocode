/*
 * XREFs of ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x69AC964B (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5260 (--$As@UIItemImageStreamProvider@@@-$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V.c)
 *     ?ScaleRelativePixels@@YGHIM@Z @ 0x69BCBAA5 (-ScaleRelativePixels@@YGHIM@Z.c)
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 */

int __thiscall CObservableItem::_GetImageForItemAsPropertyValue(
        _DWORD *this,
        unsigned int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        struct IStream *a7)
{
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, int *, GUID *, void **); // edi
  int PropertyValueFromImageStream; // esi
  int v10; // eax
  int v11; // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, unsigned int, const unsigned __int16 **); // edi
  const unsigned __int16 *v14; // ecx
  HSTRING v15; // esi
  float v17; // [esp+14h] [ebp-50h]
  BOOL v18; // [esp+14h] [ebp-50h]
  struct IInspectable **v19; // [esp+18h] [ebp-4Ch]
  HSTRING string; // [esp+24h] [ebp-40h] BYREF
  float v21; // [esp+3Ch] [ebp-28h]
  unsigned int v22; // [esp+40h] [ebp-24h] BYREF
  const unsigned __int16 *v23; // [esp+44h] [ebp-20h] BYREF
  void *v24; // [esp+48h] [ebp-1Ch] BYREF
  void *v25; // [esp+4Ch] [ebp-18h] BYREF
  void *v26[4]; // [esp+50h] [ebp-14h] BYREF
  int v27; // [esp+60h] [ebp-4h]

  v25 = this;
  v26[0] = 0;
  a7->__vftable = 0;
  v27 = 0;
  v7 = this[19];
  v8 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, void **))(*(_DWORD *)v7 + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
  PropertyValueFromImageStream = v8(v8, v7, IHID_ImageHelper, &_GUID_625d5880_7385_45ad_8de9_04f57923643f, v26);
  if ( PropertyValueFromImageStream >= 0 )
  {
    GetScaleFactorForWindow(*((_DWORD *)v25 + 38), &v22);
    v21 = (float)a3;
    v10 = ScaleRelativePixels(v22, v21, v17);
    v11 = v10;
    if ( a6 )
    {
      v21 = (float)a6;
      v10 = ScaleRelativePixels(v22, v21, *(float *)&v18);
    }
    PropertyValueFromImageStream = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v26[0] + 12))(
                                     *(_DWORD *)(*(_DWORD *)v26[0] + 12),
                                     v26[0],
                                     v10);
    if ( PropertyValueFromImageStream >= 0 )
    {
      if ( a4 )
        PropertyValueFromImageStream = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v26[0] + 16))(
                                         *(_DWORD *)(*(_DWORD *)v26[0] + 16),
                                         v26[0],
                                         v11,
                                         a4);
      if ( PropertyValueFromImageStream >= 0 )
      {
        v25 = 0;
        LOBYTE(v27) = 1;
        PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(
                                         (_DWORD ***)v26,
                                         (int *)&v25);
        if ( PropertyValueFromImageStream >= 0 )
        {
          v23 = 0;
          LOBYTE(v27) = 2;
          v12 = v25;
          v13 = *(int (__thiscall **)(_DWORD, void *, unsigned int, const unsigned __int16 **))(*(_DWORD *)v25 + 16);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
          if ( v13(v13, v12, a2, &v23) >= 0 && (v14 = v23) != 0 )
          {
            PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(a5, (int)v23, a7, v18, v19);
          }
          else
          {
            v24 = 0;
            LOBYTE(v27) = 3;
            v15 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v14);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
            PropertyValueFromImageStream = RoGetActivationFactory(
                                             v15,
                                             &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                                             &v24);
            if ( PropertyValueFromImageStream >= 0 )
              PropertyValueFromImageStream = (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)v24 + 24))(
                                               *(_DWORD *)(*(_DWORD *)v24 + 24),
                                               v24,
                                               a7);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
  return PropertyValueFromImageStream;
}
