/*
 * XREFs of ??0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z @ 0x1009CE3C
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99 (-HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveAppli.c)
 *     ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C (-IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z @ 0x10340988 (-GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CImmersiveAppFinderByAppId *__thiscall CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
        CImmersiveAppFinderByAppId *this,
        struct IImmersiveApplication *a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 2) = -1;
  (*(void (__thiscall **)(_DWORD, struct IImmersiveApplication *, CImmersiveAppFinderByAppId *))(*(_DWORD *)a2 + 16))(
    *(_DWORD *)(*(_DWORD *)a2 + 16),
    a2,
    this);
  return this;
}
