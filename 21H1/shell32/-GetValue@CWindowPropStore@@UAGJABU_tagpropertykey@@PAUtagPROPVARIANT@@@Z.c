/*
 * XREFs of ?GetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698FC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWindowPropStore::GetValue(
        void *ecx0,
        CWindowPropStore *this,
        const struct _tagpropertykey *pkey,
        struct tagPROPVARIANT *ppropvar)
{
  CWindowPropStore *v4; // edi
  int result; // eax
  HANDLE PropW; // eax
  HRESULT v7; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-298h]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-294h]
  void *ppv; // [esp+10h] [ebp-288h] BYREF
  BOOL v11; // [esp+14h] [ebp-284h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-280h] BYREF
  WCHAR Buffer[260]; // [esp+28h] [ebp-270h] BYREF
  WCHAR psz[50]; // [esp+230h] [ebp-68h] BYREF

  v4 = this;
  if ( !ppropvar )
    return -2147467261;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(ecx0, 1, v12);
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  result = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( result >= 0 )
  {
    v11 = 0;
    if ( PSGetPropertyDescription(pkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int, BOOL *))(*(_DWORD *)ppv + 32))(
        *(_DWORD *)(*(_DWORD *)ppv + 32),
        ppv,
        1,
        &v11);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v4 = this;
    }
    v11 = v11;
    PropW = GetPropW(*((HWND *)v4 + 3), psz);
    if ( PropW == (HANDLE)-268435456 )
    {
      ppropvar->vt = 1;
    }
    else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
    {
      v7 = v11 ? InitPropVariantFromStringAsVector(Buffer, ppropvar) : InitPropVariantFromString(v8, v9);
      if ( v7 >= 0 && ppropvar->vt != 1 )
        return PSCoerceToCanonicalValue(pkey, ppropvar);
    }
    return 0;
  }
  return result;
}
