/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800360C8
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1800358D4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180036064 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetStringSecurityDescriptor @ 0x1800866F0 (GetStringSecurityDescriptor.c)
 *     ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180113708 (-Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 * Callees:
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180036250 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800362C0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v3; // r14d
  int v7; // edx
  int v8; // r8d
  unsigned int i; // edx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    v12 = -2147024362;
    v14 = 499LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v12,
      v15);
    return (unsigned int)v12;
  }
  v7 = *((_DWORD *)this + 4);
  if ( v7 )
    v8 = v7 - 1;
  else
    v8 = -1;
  if ( a3 <= (v8 & (unsigned int)-(v7 != 0)) && (v8 & (unsigned int)-(v7 != 0)) <= 0x20 )
    goto LABEL_8;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  v10 = Common::StringBuffer::SetCapacity(this, i);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    v12 = Common::StringBuffer::SetLength(this, a3);
    if ( v12 >= 0 )
    {
      memcpy_0(*((void **)this + 1), a2, v3);
      return 0LL;
    }
    v14 = 505LL;
    goto LABEL_18;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1F6,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v10,
    v15);
  return v11;
}
