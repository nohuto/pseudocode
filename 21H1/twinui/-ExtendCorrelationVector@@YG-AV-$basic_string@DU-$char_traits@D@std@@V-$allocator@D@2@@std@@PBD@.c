/*
 * XREFs of ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BA52 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024C2B4 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x1024DD0D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 */

char *__fastcall ExtendCorrelationVector(char *a1, const char *a2)
{
  TraceLoggingCorrelationVector *v3; // esi
  void *Guid; // eax
  unsigned int v6; // [esp+0h] [ebp-140h]
  const char *v7; // [esp+4h] [ebp-13Ch]
  int v8; // [esp+8h] [ebp-138h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-134h] BYREF
  int v10; // [esp+14h] [ebp-12Ch]
  int v11; // [esp+18h] [ebp-128h]
  int v12; // [esp+1Ch] [ebp-124h]
  char v13[144]; // [esp+20h] [ebp-120h] BYREF
  char Src[140]; // [esp+B0h] [ebp-90h] BYREF
  void *retaddr; // [esp+144h] [ebp+4h]

  if ( a2 )
  {
    v3 = TraceLoggingCorrelationVector::Extend(a2);
    TraceLoggingCorrelationVector::ToString(v3, Src);
    if ( v3 )
      operator delete(v3);
  }
  else
  {
    Guid = (void *)CoCreateGuid((GUID *)((char *)&StackCookie + 4));
    if ( (int)Guid < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"internal\\Shell\\inc\\CorrelationVectorStringUtils.h",
        Guid,
        v6,
        v7,
        v8);
    v13[130] = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>(v13, SHIDWORD(StackCookie), v10, v11, v12);
    TraceLoggingCorrelationVector::ToString((TraceLoggingCorrelationVector *)v13, Src);
  }
  std::string::string(a1, Src);
  return a1;
}
