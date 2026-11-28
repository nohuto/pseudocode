/*
 * XREFs of ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x18009D8AC (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        bool *a2)
{
  int v3; // eax
  _WORD *v4; // rax

  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  v3 = dword_18033DAF0;
  if ( !dword_18033DAF0 )
  {
    v4 = pv;
    if ( pv )
    {
      CoTaskMemFree(pv);
      v4 = 0LL;
      pv = 0LL;
    }
    xmmword_18033DB00 = 0LL;
    if ( byte_18033DA98 )
    {
      xmmword_18033DB00 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      if ( (int)SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
                  &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                  2LL,
                  &pv) < 0 )
        goto LABEL_10;
      v4 = pv;
    }
    if ( v4 && *v4 )
    {
      dword_18033DAF0 = 2;
      v3 = 2;
      goto LABEL_11;
    }
LABEL_10:
    v3 = 1;
    dword_18033DAF0 = 1;
  }
LABEL_11:
  *a2 = v3 == 2;
  return 0LL;
}
