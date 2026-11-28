/*
 * XREFs of ?Save@CPublishBase@@UAGJPAUIStream@@H@Z @ 0x69C4E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DDFB (-Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CPublishBase::Save@<eax>(int a1@<esi>, CPublishBase *this, struct IStream *a3, int a4)
{
  HRESULT v4; // edi
  struct XMLPROP_ITEM *v6; // [esp+8h] [ebp-14h] BYREF
  void *ppvObject; // [esp+Ch] [ebp-10h] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-Ch] BYREF

  v6 = (struct XMLPROP_ITEM *)a3;
  v4 = CreateXmlWriter(&_GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct XMLPROP_ITEM *, int))(*(_DWORD *)ppvObject + 12))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 12),
           ppvObject,
           v6,
           a1);
    if ( v4 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObject + 20))(
        *(_DWORD *)(*(_DWORD *)ppvObject + 20),
        ppvObject,
        1,
        1);
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvObject + 104))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 104),
             ppvObject,
             0);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(char *, struct XMLPROP_ITEM **))(*((_DWORD *)this - 1) + 28))((char *)this - 4, &v6);
        if ( v4 >= 0 )
        {
          v8[0] = 0;
          v8[1] = 0;
          v4 = PropsToXmlEngine::Process(
                 (PropsToXmlEngine *)v8,
                 (struct IXmlWriter *)ppvObject,
                 v6,
                 this != (CPublishBase *)4 ? (struct IUnknown *)this : 0);
          if ( v4 >= 0 )
            v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 56))(
                   *(_DWORD *)(*(_DWORD *)ppvObject + 56),
                   ppvObject);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
      *(_DWORD *)(*(_DWORD *)ppvObject + 8),
      ppvObject);
  }
  return v4;
}
