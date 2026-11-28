/*
 * XREFs of ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z @ 0x69C51144
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z @ 0x69C50CA9 (-_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z @ 0x69C50D3D (-_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall PropsToXmlEngine::_s_PropVarToStringPropVar(PROPVARIANT *this)
{
  HRESULT v2; // ebx
  int vt; // eax
  ULONG *p_Hi32; // edi
  unsigned int v6; // [esp+0h] [ebp-28h]
  unsigned int *v7; // [esp+4h] [ebp-24h]
  unsigned __int16 v8[2]; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT ppropvarDest; // [esp+10h] [ebp-18h] BYREF

  v2 = 0;
  vt = this->vt;
  if ( (_WORD)vt )
  {
    if ( (_WORD)vt != 31 && vt != 8 )
    {
      v2 = PropVariantChangeType(&ppropvarDest, this, 2, 0x1Fu);
      if ( v2 >= 0 )
      {
        if ( this->vt == 11 )
        {
          v2 = StringCchLengthW(v8, v6, v7);
          if ( v2 >= 0 )
          {
            v2 = 0;
            LCMapStringW(0x7Fu, 0x100u, ppropvarDest.bstrVal, -1, ppropvarDest.bstrVal, *(_DWORD *)v8 + 1);
          }
        }
        PropVariantClear(this);
        *(_DWORD *)&this->vt = *(_DWORD *)&ppropvarDest.vt;
        p_Hi32 = &this->decVal.Hi32;
        *p_Hi32 = ppropvarDest.decVal.Hi32;
        *(_QWORD *)(p_Hi32 + 1) = ppropvarDest.hVal.QuadPart;
      }
    }
  }
  return v2;
}
