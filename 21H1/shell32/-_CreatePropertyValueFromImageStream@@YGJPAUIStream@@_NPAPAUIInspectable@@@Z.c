/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9 (-_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x69A0EA42 (--$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YGJPAUHSTR.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x69AC964B (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QAE@AAY0CK@$$CBG@Z @ 0x69BC508A (--$-0$0CK@@StringReference@Internal@Windows@@QAE@AAY0CK@$$CBG@Z.c)
 *     ??$As@UIBitmapSource@Imaging@Media@Xaml@UI@Windows@@@?$ComPtr@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIBitmapSource@Imaging@Media@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5140 (--$As@UIBitmapSource@Imaging@Media@Xaml@UI@Windows@@@-$ComPtr@UIBitmapImage@Imaging@Media@Xaml@U.c)
 */

int __userpurge _CreatePropertyValueFromImageStream@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        struct IStream *a3,
        bool a4,
        struct IInspectable **a5)
{
  const unsigned __int16 *v6; // ecx
  int ActivationFactory; // esi
  HSTRING v8; // esi
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, unsigned int, int *); // edi
  const unsigned __int16 *v11; // ecx
  HSTRING v12; // esi
  HSTRING v13; // esi
  HSTRING string[6]; // [esp+10h] [ebp-40h] BYREF
  char v16; // [esp+2Bh] [ebp-25h]
  void *v17; // [esp+2Ch] [ebp-24h] BYREF
  int v18; // [esp+30h] [ebp-20h] BYREF
  unsigned int v19; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v20; // [esp+38h] [ebp-18h] BYREF
  void *v21[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v22; // [esp+4Ch] [ebp-4h]

  v16 = a1;
  v19 = 0;
  a3->__vftable = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  ActivationFactory = CreateRandomAccessStreamOverStream(a2, 0, &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v19);
  if ( ActivationFactory >= 0 )
  {
    if ( v16 )
    {
      v21[0] = 0;
      LOBYTE(v22) = 5;
      v13 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[33])v6);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      ActivationFactory = RoGetActivationFactory(v13, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v21);
      if ( ActivationFactory >= 0 )
        ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IStream *))(*(_DWORD *)v21[0]
                                                                                                  + 76))(
                              *(_DWORD *)(*(_DWORD *)v21[0] + 76),
                              v21[0],
                              v19,
                              a3);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
    }
    else
    {
      v20 = 0;
      LOBYTE(v22) = 1;
      v8 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[42])v6);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      ActivationFactory = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>(
                            (int)v8,
                            (void **)&v20);
      if ( ActivationFactory >= 0 )
      {
        v17 = 0;
        LOBYTE(v22) = 2;
        ActivationFactory = Microsoft::WRL::ComPtr<Windows::UI::Xaml::Media::Imaging::IBitmapImage>::As<Windows::UI::Xaml::Media::Imaging::IBitmapSource>(
                              (_DWORD ***)&v20,
                              (int *)&v17);
        if ( ActivationFactory >= 0 )
        {
          v18 = 0;
          LOBYTE(v22) = 3;
          v9 = v17;
          v10 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v17 + 36);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
          ActivationFactory = v10(v10, v9, v19, &v18);
          if ( ActivationFactory >= 0 )
          {
            v21[0] = 0;
            LOBYTE(v22) = 4;
            v12 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[33])v11);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
            ActivationFactory = RoGetActivationFactory(v12, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v21);
            if ( ActivationFactory >= 0 )
              ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IStream *))(*(_DWORD *)v21[0] + 76))(
                                    *(_DWORD *)(*(_DWORD *)v21[0] + 76),
                                    v21[0],
                                    v20,
                                    a3);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  return ActivationFactory;
}
