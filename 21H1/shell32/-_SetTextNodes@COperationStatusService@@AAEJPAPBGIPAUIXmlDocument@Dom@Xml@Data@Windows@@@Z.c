/*
 * XREFs of ?_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x69B2AA4A
 * Callers:
 *     ?_EnsureToastContent@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x69B24B2C (-_EnsureToastContent@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0StringReference@Internal@Windows@@QAE@PBGI@Z @ 0x69B1B6FA (--0StringReference@Internal@Windows@@QAE@PBGI@Z.c)
 *     ?_SetNodeValueString@COperationStatusService@@AAEJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlDocument@4567@@Z @ 0x69B2A5DA (-_SetNodeValueString@COperationStatusService@@AAEJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows.c)
 */

int __thiscall COperationStatusService::_SetTextNodes(
        COperationStatusService *this,
        const unsigned __int16 **a2,
        unsigned int a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  int (__thiscall *v4)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, void **); // esi
  int v5; // edi
  unsigned int i; // ebx
  struct Windows::Data::Xml::Dom::IXmlNode *v7; // esi
  const unsigned __int16 *v8; // ecx
  _WORD *v9; // edx
  __int16 v10; // ax
  HSTRING *v11; // eax
  COperationStatusService *v12; // ecx
  HSTRING string; // [esp+10h] [ebp-3Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-38h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v16; // [esp+28h] [ebp-24h]
  int v17; // [esp+2Ch] [ebp-20h]
  const unsigned __int16 **v18; // [esp+30h] [ebp-1Ch]
  void *v19; // [esp+34h] [ebp-18h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v20[4]; // [esp+38h] [ebp-14h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v18 = a2;
  v16 = a4;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  v4 = *(int (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, void **))(*(_DWORD *)a4 + 64);
  if ( WindowsCreateStringReference(L"text", 4u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  v5 = v4(v4, a4, string, &v19);
  if ( v5 >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( v5 < 0 )
        break;
      v20[0] = 0;
      LOBYTE(v21) = 1;
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_DWORD *)v19 + 28))(
             *(_DWORD *)(*(_DWORD *)v19 + 28),
             v19,
             i,
             v20);
      if ( v5 >= 0 )
      {
        v7 = v20[0];
        v8 = v18[i];
        v9 = v8 + 1;
        do
          v10 = *v8++;
        while ( v10 != (_WORD)v17 );
        v11 = Windows::Internal::StringReference::StringReference(&string, v18[i], v8 - v9);
        v5 = COperationStatusService::_SetNodeValueString(v12, *v11, v7, v16);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
    }
  }
  v21 = 2;
  if ( v19 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  return v5;
}
