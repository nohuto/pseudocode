/*
 * XREFs of ?Initialize@CFontPropertySetStg@@UAGJPBGK@Z @ 0x69BBBF50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateCFontProps@CFontPropertySetStg@@AAEJPBG@Z @ 0x69BBC61C (-_CreateCFontProps@CFontPropertySetStg@@AAEJPBG@Z.c)
 */

HRESULT __stdcall CFontPropertySetStg::Initialize(CFontPropertySetStg *this, unsigned __int16 *a2, DWORD grfMode)
{
  HRESULT CFontProps; // edi
  void (__thiscall ***v4)(_DWORD, int); // eax

  if ( !a2 )
    return -2147467261;
  if ( (grfMode & 2) != 0 )
    return -2147287035;
  if ( *((_DWORD *)this + 3) )
    return -2147286784;
  CFontProps = CFontPropertySetStg::_CreateCFontProps((CFontPropertySetStg *)((char *)this - 8), a2);
  if ( CFontProps >= 0 )
  {
    CFontProps = (*(int (__thiscall **)(_DWORD, unsigned __int16 *))(**((_DWORD **)this + 3) + 4))(
                   *((_DWORD *)this + 3),
                   a2);
    if ( CFontProps < 0
      || (CFontProps = PSCreatePropertyStoreFromPropertySetStorage(
                         (IPropertySetStorage *)this - 2,
                         grfMode,
                         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (void **)this + 4),
          CFontProps < 0) )
    {
      v4 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 3);
      if ( v4 )
        (**v4)(v4, 1);
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 2);
    }
  }
  return CFontProps;
}
