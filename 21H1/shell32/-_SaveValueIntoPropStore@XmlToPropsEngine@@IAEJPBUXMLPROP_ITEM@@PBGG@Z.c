/*
 * XREFs of ?_SaveValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PBGG@Z @ 0x69C502C9
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall XmlToPropsEngine::_SaveValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        VARTYPE vt)
{
  _DWORD *v4; // ebx
  void *v5; // edi
  BOOL v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, const unsigned __int16 *, PROPVARIANT *); // ecx
  BOOL v9; // [esp+10h] [ebp-3Ch]
  PROPVARIANT propvarSrc; // [esp+18h] [ebp-34h] BYREF
  PROPVARIANT ppropvarDest; // [esp+28h] [ebp-24h] BYREF
  unsigned int v12; // [esp+3Ch] [ebp-10h] BYREF
  void *v13; // [esp+40h] [ebp-Ch] BYREF

  v4 = *(_DWORD **)this;
  v5 = 0;
  while ( !v4[7] )
    v4 = (_DWORD *)*v4;
  if ( v4[5] )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD))(**((_DWORD **)this + 1) + 64))(
                   *(_DWORD *)(**((_DWORD **)this + 1) + 64),
                   *((_DWORD *)this + 1),
                   &v12,
                   0);
    v13 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = vt == 31 || vt == 8;
      v9 = v6;
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      if ( v6 )
      {
        v5 = v13;
        ppropvarDest.vt = 31;
        ppropvarDest.lVal = v12;
      }
      else
      {
        propvarSrc.lVal = v12;
        propvarSrc.vt = 31;
        v5 = (void *)PropVariantChangeType(&ppropvarDest, &propvarSrc, 0, vt);
      }
      if ( (int)v5 >= 0 )
      {
        if ( *((_DWORD *)a2 + 3) == 1
          && (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))v4[5])(
               **(_DWORD **)v4[5],
               v4[5],
               &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v13) >= 0 )
        {
          v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, PROPVARIANT *))(*(_DWORD *)v13 + 24))(
                         *(_DWORD *)(*(_DWORD *)v13 + 24),
                         v13,
                         a3,
                         &ppropvarDest);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        else
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, PROPVARIANT *))(*(_DWORD *)v4[5] + 16);
          v5 = (void *)v7(v7, v4[5], a3, &ppropvarDest);
        }
        if ( !v9 )
          PropVariantClear(&ppropvarDest);
      }
    }
  }
  return v5;
}
