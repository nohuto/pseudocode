/*
 * XREFs of ?_EnsureToastContent@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x69B24B2C
 * Callers:
 *     ?_DisplayToast@COperationStatusService@@AAEJXZ @ 0x69B23C89 (-_DisplayToast@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x69B2AA4A (-_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

int __thiscall COperationStatusService::_EnsureToastContent(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2)
{
  struct Windows::Data::Xml::Dom::IXmlDocument **v2; // ebx
  signed int v3; // edi
  signed int LastError; // eax
  bool v5; // sf
  COperationStatusService *v6; // ecx
  struct Windows::Data::Xml::Dom::IXmlDocument *v7; // ecx
  struct Windows::Data::Xml::Dom::IXmlDocument *v9; // [esp-4h] [ebp-438h]
  unsigned __int16 *v10[2]; // [esp+10h] [ebp-424h] BYREF
  WCHAR v11[260]; // [esp+18h] [ebp-41Ch] BYREF
  WCHAR Buffer[262]; // [esp+220h] [ebp-214h] BYREF

  v2 = (struct Windows::Data::Xml::Dom::IXmlDocument **)((char *)this + 236);
  if ( *((_DWORD *)this + 59) )
    return 0;
  v3 = (*(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotificationManagerStatics *, int, char *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         5,
         (char *)this + 236);
  if ( v3 >= 0 )
  {
    if ( LoadStringW(g_hinst, 0x818Du, Buffer, 260) <= 0 || LoadStringW(g_hinst, 0x818Eu, v11, 260) <= 0 )
    {
      LastError = GetLastError();
      v3 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v3 = -2147467259;
    }
    else
    {
      v9 = *v2;
      v10[0] = Buffer;
      v10[1] = v11;
      v3 = COperationStatusService::_SetTextNodes(v6, (const unsigned __int16 **)v10, (unsigned int)v6, v9);
      if ( v3 >= 0 )
        return v3;
    }
  }
  v7 = *v2;
  if ( *v2 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *))(*(_DWORD *)v7 + 8))(
      *(_DWORD *)(*(_DWORD *)v7 + 8),
      v7);
  }
  ATL::AtlComPtrAssign(v2, 0);
  return v3;
}
