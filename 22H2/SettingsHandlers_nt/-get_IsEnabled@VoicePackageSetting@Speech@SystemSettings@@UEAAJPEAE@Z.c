/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C50B8 (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5218 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  char *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rcx
  __int64 *v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // r8
  signed __int64 v13; // rdx
  unsigned __int16 v14; // r11
  int v15; // ebx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = (char *)std::wstring::wstring(v17, (__int64)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v5, v4) )
    goto LABEL_20;
  v6 = std::wstring::wstring(v17, (__int64)v2);
  if ( SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v7, (__int64)v6) )
    goto LABEL_20;
  v8 = (char *)std::wstring::wstring(v17, (__int64)v2);
  v9 = v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v9 = *(char **)v8;
  v10 = &qword_18033E638;
  v11 = *((_QWORD *)v8 + 2);
  if ( (unsigned __int64)qword_18033E650 >= 8 )
    v10 = (__int64 *)qword_18033E638;
  v12 = qword_18033E648;
  if ( v11 < qword_18033E648 )
    v12 = *((_QWORD *)v8 + 2);
  if ( v12 )
  {
    v13 = (char *)v10 - v9;
    while ( 1 )
    {
      v14 = *(_WORD *)&v9[v13];
      if ( v14 != *(_WORD *)v9 )
        break;
      v9 += 2;
      if ( !--v12 )
        goto LABEL_13;
    }
    v15 = v14 < *(_WORD *)v9 ? -1 : 1;
  }
  else
  {
LABEL_13:
    v15 = 0;
  }
  if ( !v15 )
  {
    if ( qword_18033E648 >= v11 )
      v15 = qword_18033E648 > v11;
    else
      v15 = -1;
  }
  std::wstring::~wstring((char **)v8);
  if ( !v15 )
LABEL_20:
    *a2 = 0;
  return 0LL;
}
