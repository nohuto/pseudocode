/*
 * XREFs of ?GetValue@CAggregateMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x69B39880
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAt@CChangeRecordArray@@UAGJHPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69B39830 (-GetAt@CChangeRecordArray@@UAGJHPAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

HRESULT __stdcall CAggregateMultipleValues::GetValue(uintptr_t this)
{
  HRESULT v1; // edi
  int v2; // ecx
  int v3; // ebx
  int v4; // ecx
  const struct _GUID *v6; // [esp+10h] [ebp-38h]
  void **v7; // [esp+14h] [ebp-34h]
  struct _tagpropertykey ppv; // [esp+24h] [ebp-24h] BYREF
  int v9; // [esp+38h] [ebp-10h]
  int v10; // [esp+3Ch] [ebp-Ch]

  *(_QWORD *)HIDWORD(this) = 0LL;
  *(_QWORD *)(HIDWORD(this) + 8) = 0LL;
  v1 = CMultipleValues_CreateInstance(&PKEY_Null, 0, &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &ppv, v6, v7);
  if ( v1 >= 0 )
  {
    v2 = *(_DWORD *)(this + 8);
    v3 = 0;
    *(_DWORD *)&ppv.fmtid.Data2 = 0;
    v1 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *))(*(_DWORD *)v2 + 48))(
           *(_DWORD *)(*(_DWORD *)v2 + 48),
           v2,
           &ppv.fmtid.Data2);
    if ( v1 >= 0 )
    {
      do
      {
        if ( v3 >= *(int *)&ppv.fmtid.Data2 )
          break;
        v1 = CChangeRecordArray::GetAt((HDSA *)this, v3, (struct tagITEM_CHANGE_RECORD *)ppv.fmtid.Data4);
        if ( v1 >= 0 && (ppv.fmtid.Data4[0] & 4) == 0 )
        {
          v4 = *(_DWORD *)(this + 8);
          *(_DWORD *)&ppv.fmtid.Data4[4] = 0;
          ppv.pid = 0;
          v9 = 0;
          v10 = 0;
          v1 = (*(int (__thiscall **)(_DWORD, int, int, unsigned __int8 *))(*(_DWORD *)v4 + 44))(
                 *(_DWORD *)(*(_DWORD *)v4 + 44),
                 v4,
                 v3,
                 &ppv.fmtid.Data4[4]);
          if ( v1 >= 0 )
          {
            v1 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int8 *))(*(_DWORD *)ppv.fmtid.Data1 + 36))(
                   *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
                   ppv.fmtid.Data1,
                   &ppv.fmtid.Data4[4]);
            PropVariantClear((PROPVARIANT *)&ppv.fmtid.Data4[4]);
          }
        }
        ++v3;
      }
      while ( v1 >= 0 );
      if ( v1 >= 0 )
        v1 = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD))(*(_DWORD *)ppv.fmtid.Data1 + 20))(
               *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 20),
               ppv.fmtid.Data1,
               HIDWORD(this));
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
      ppv.fmtid.Data1);
  }
  return v1;
}
