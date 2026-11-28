/*
 * XREFs of ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@PAPAU2@PAH@Z @ 0x69B3AA7E
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69B38CE0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPartialPropertyChangeOperation::_CopyUnmodifiedValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        struct IMultipleValues **a3,
        int *a4)
{
  HRESULT v4; // esi
  signed int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned __int16 *, unsigned int *); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, _BYTE *); // ecx
  int v8; // eax
  struct IMultipleValues *Data1; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-44h]
  void **v12; // [esp+4h] [ebp-40h]
  struct _tagpropertykey ppv; // [esp+1Ch] [ebp-28h] BYREF
  _BYTE v15[4]; // [esp+30h] [ebp-14h] BYREF
  unsigned int v16; // [esp+34h] [ebp-10h] BYREF
  unsigned int v17; // [esp+38h] [ebp-Ch] BYREF

  *a3 = 0;
  v4 = CMultipleValues_CreateInstance((char *)this + 16, 0, &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &ppv, v11, v12);
  if ( v4 < 0 )
    return v4;
  v4 = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, unsigned int *))(*(_DWORD *)a2 + 48))(
         *(_DWORD *)(*(_DWORD *)a2 + 48),
         a2,
         &v17);
  v5 = 0;
  if ( v4 < 0 )
    goto LABEL_15;
  while ( v5 < (int)v17 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, signed int, unsigned __int16 *))(*(_DWORD *)a2 + 44))(
           *(_DWORD *)(*(_DWORD *)a2 + 44),
           a2,
           v5,
           &ppv.fmtid.Data2);
    if ( v4 >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, unsigned int *))(**((_DWORD **)this + 3) + 28);
      if ( v6(v6, *((_DWORD *)this + 3), &ppv.fmtid.Data2, &v16) )
      {
        v8 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 36))(
               *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
               ppv.fmtid.Data1,
               &ppv.fmtid.Data2);
LABEL_10:
        v4 = v8;
      }
      else
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _BYTE *))(**((_DWORD **)this + 3) + 52);
        v4 = v7(v7, *((_DWORD *)this + 3), v16, v15);
        if ( (v15[0] & 6) == 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 36))(
                 *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
                 ppv.fmtid.Data1,
                 &ppv.fmtid.Data2);
          if ( v4 >= 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, unsigned int, int *))(*(_DWORD *)ppv.fmtid.Data1 + 48))(
                   *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 48),
                   ppv.fmtid.Data1,
                   a4);
            goto LABEL_10;
          }
        }
      }
      PropVariantClear((PROPVARIANT *)&ppv.fmtid.Data2);
    }
    ++v5;
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 )
  {
    Data1 = (struct IMultipleValues *)ppv.fmtid.Data1;
    ppv.fmtid.Data1 = 0;
    *a3 = Data1;
  }
LABEL_15:
  SafeRelease<ICapabilities>((int *)&ppv);
  return v4;
}
