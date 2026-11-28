/*
 * XREFs of ?WriteToStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z @ 0x69C82468
 * Callers:
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z @ 0x69C824FC (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ATL::CComBSTR::WriteToStream(BSTR *this, struct IStream *a2)
{
  int result; // eax
  int v3; // edi
  unsigned int v4; // eax
  _BYTE v6[4]; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF

  if ( !a2 )
    return -2147024809;
  v3 = 0;
  if ( *this )
    v4 = SysStringByteLen(*this) + 2;
  else
    v4 = 0;
  v7 = v4;
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _BYTE *))a2->Write)(
             a2->Write,
             a2,
             &v7,
             4,
             v6);
  if ( result >= 0 )
  {
    if ( v7 )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, BSTR, unsigned int, _BYTE *))a2->Write)(
               a2->Write,
               a2,
               *this,
               v7,
               v6);
    return v3;
  }
  return result;
}
