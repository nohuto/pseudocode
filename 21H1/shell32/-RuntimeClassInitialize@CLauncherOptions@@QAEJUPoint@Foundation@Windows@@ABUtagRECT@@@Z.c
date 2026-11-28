/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QAEJUPoint@Foundation@Windows@@ABUtagRECT@@@Z @ 0x69ACCA92
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUILauncherOptions@System@Windows@@AAUPoint@Foundation@5@AAUtagRECT@@@Z @ 0x69AC999A (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x69AC964B (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$As@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AC96E1 (--$As@U-$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QAEJXZ @ 0x69ACCBA0 (-RuntimeClassInitialize@CLauncherOptions@@QAEJXZ.c)
 */

int __thiscall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this, float *a2, unsigned int a3, float a4)
{
  const unsigned __int16 *v5; // ecx
  int ActivationFactory; // esi
  HSTRING v7; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, _DWORD, _DWORD ***); // edi
  float *v10; // ebx
  float v11; // esi
  HSTRING string; // [esp+10h] [ebp-40h] BYREF
  CLauncherOptions *v14; // [esp+28h] [ebp-28h]
  float v15; // [esp+2Ch] [ebp-24h] BYREF
  unsigned int v16; // [esp+30h] [ebp-20h]
  float v17; // [esp+34h] [ebp-1Ch] BYREF
  void *v18; // [esp+38h] [ebp-18h] BYREF
  _DWORD **v19[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v20; // [esp+4Ch] [ebp-4h]

  v14 = this;
  ActivationFactory = CLauncherOptions::RuntimeClassInitialize(this);
  if ( ActivationFactory >= 0 )
  {
    v18 = 0;
    v20 = 0;
    v7 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v5);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
    ActivationFactory = RoGetActivationFactory(v7, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v18);
    if ( ActivationFactory >= 0 )
    {
      v19[0] = 0;
      LOBYTE(v20) = 1;
      v8 = v18;
      v16 = a3;
      v17 = a4;
      v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, _DWORD ***))(*(_DWORD *)v18 + 92);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
      ActivationFactory = v9(v9, v8, v16, LODWORD(v17), v19);
      if ( ActivationFactory >= 0 )
      {
        v17 = 0.0;
        ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IReference<Windows::Foundation::Point>>(
                              v19,
                              (int *)&v17);
        if ( ActivationFactory >= 0 )
        {
          v10 = (float *)*((_DWORD *)this + 32);
          v11 = v17;
          if ( *((_DWORD *)v10 + 10) != LODWORD(v17) )
          {
            v15 = v17;
            Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v15);
            v15 = v10[10];
            v10[10] = v11;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
            v10 = (float *)*((_DWORD *)v14 + 32);
          }
          v10[13] = *a2;
          v10[14] = a2[1];
          v10[15] = a2[2];
          v10[16] = a2[3];
          v10[17] = 0.0;
          ActivationFactory = 0;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  }
  return ActivationFactory;
}
