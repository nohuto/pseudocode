/*
 * XREFs of ?GetTemplateContent@CSystemToastPrompt@@UAGJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FC8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CSystemToastPrompt::GetTemplateContent(
        CSystemToastPrompt *this,
        unsigned int a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  HSTRING v3; // esi
  int ActivationFactory; // esi
  int v5; // edi
  struct Windows::Data::Xml::Dom::IXmlDocument *v6; // eax
  int v8; // [esp+Ch] [ebp-24h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v9; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF

  *a3 = 0;
  v8 = 0;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v3 = string;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v8);
  if ( ActivationFactory >= 0 )
  {
    v9 = 0;
    v5 = v8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, unsigned int, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_DWORD *)v5 + 32))(
                          *(_DWORD *)(*(_DWORD *)v5 + 32),
                          v5,
                          a2,
                          &v9);
    if ( ActivationFactory >= 0 )
    {
      v6 = v9;
      if ( v9 )
      {
        v9 = 0;
        *a3 = v6;
      }
      else
      {
        ActivationFactory = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return ActivationFactory;
}
