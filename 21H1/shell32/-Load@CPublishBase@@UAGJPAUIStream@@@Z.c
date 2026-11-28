/*
 * XREFs of ?Load@CPublishBase@@UAGJPAUIStream@@@Z @ 0x69C4DD20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DF2C (-ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CPublishBase::Load@<eax>(int a1@<esi>, CPublishBase *this, struct IStream *pInputStream)
{
  HRESULT v3; // edi
  const struct XMLPROP_ITEM *v5; // [esp+0h] [ebp-18h]
  struct IUnknown *v6; // [esp+4h] [ebp-14h]
  struct IXmlReader *v7; // [esp+8h] [ebp-10h] BYREF
  IXmlReaderInput *ppInput; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvObject; // [esp+10h] [ebp-8h] BYREF

  v3 = CreateXmlReaderInputWithEncodingName(pInputStream, 0, &pszSubIdList, 1, &pszSubIdList, &ppInput);
  if ( v3 >= 0 )
  {
    v3 = CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, IXmlReaderInput *, int))(*(_DWORD *)ppvObject + 12))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 12),
             ppvObject,
             ppInput,
             a1);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(char *, struct IXmlReader **))(*((_DWORD *)this - 1) + 28))((char *)this - 4, &v7);
        if ( v3 >= 0 )
          v3 = ProcessXmlToProps(v7, this != (CPublishBase *)4 ? (struct IUnknown *)this : 0, v5, v6);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
        *(_DWORD *)(*(_DWORD *)ppvObject + 8),
        ppvObject);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IXmlReaderInput *))ppInput->Release)(
      ppInput->Release,
      ppInput);
  }
  return v3;
}
