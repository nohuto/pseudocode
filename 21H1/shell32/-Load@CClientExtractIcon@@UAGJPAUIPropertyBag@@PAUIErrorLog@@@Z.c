/*
 * XREFs of ?Load@CClientExtractIcon@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BAC980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CClientExtractIcon::Load(
        CClientExtractIcon *this,
        struct IPropertyBag *propBag,
        struct IErrorLog *a3)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  BSTR bstrString; // [esp+10h] [ebp-18h] BYREF
  GUID value; // [esp+14h] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, CClientExtractIcon *))(*(_DWORD *)this + 16))(*(_DWORD *)(*(_DWORD *)this + 16), this);
  v3 = PSPropertyBag_ReadGUID(propBag, L"Element", &value);
  if ( v3 >= 0 )
  {
    v3 = PSPropertyBag_ReadBSTR(propBag, L"InitString", &bstrString);
    if ( v3 >= 0 )
    {
      AssocElemCreateForClass(
        bstrString,
        (int)&value,
        &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
        (const unsigned __int16 *)this + 12,
        v5,
        v6);
      SysFreeString(bstrString);
      v3 = 0;
    }
  }
  PSPropertyBag_ReadBSTR(propBag, L"propertiestext", (BSTR *)this + 8);
  PSPropertyBag_ReadBSTR(propBag, L"opentext", (BSTR *)this + 10);
  PSPropertyBag_ReadBSTR(propBag, L"properties", (BSTR *)this + 9);
  return v3;
}
