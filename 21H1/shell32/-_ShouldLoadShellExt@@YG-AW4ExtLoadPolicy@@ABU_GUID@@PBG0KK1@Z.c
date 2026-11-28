/*
 * XREFs of ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D
 * Callers:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YG_NPBG@Z @ 0x698ECDFA (-_IsClassWRPProtected@@YG_NPBG@Z.c)
 *     ?_FindPolicyEntry@@YGHPBG0@Z @ 0x6991CA8D (-_FindPolicyEntry@@YGHPBG0@Z.c)
 *     ?IsRuntimeBrokerProcess@@YG_NXZ @ 0x6991CAFC (-IsRuntimeBrokerProcess@@YG_NXZ.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x6991CF5F (-_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z @ 0x6991D16C (-_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsClassInAllowList@@YG_NPBG@Z @ 0x69ABEFDC (-_IsClassInAllowList@@YG_NPBG@Z.c)
 */

unsigned int __fastcall _ShouldLoadShellExt(
        IID *a1,
        WCHAR *a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  int v8; // ecx
  BOOL IsClassInAllowList; // ebx
  BOOL ClassInterfaceAndOrLogData; // esi
  int v11; // esi
  const struct _GUID *v13; // [esp+0h] [ebp-78h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-78h]
  enum ExtLoadPolicy *v15; // [esp+4h] [ebp-74h]
  struct _GUID pullFlags[5]; // [esp+18h] [ebp-60h] BYREF

  if ( _GetExtApproved(pullFlags, v13, v15) )
    return pullFlags[0].Data1;
  IsClassInAllowList = 1;
  if ( _FindPolicyEntry(v8, a2) )
    goto LABEL_14;
  if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
    IsClassInAllowList = _IsClassInAllowList(v14);
  ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, (ULONGLONG *)&pullFlags[0].Data1);
  if ( !ClassInterfaceAndOrLogData )
    goto LABEL_14;
  if ( (int)SHStringFromGUIDW(a3, pullFlags[0].Data4, 39) >= 0 )
    ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(
                                   a2,
                                   (unsigned __int16 *)pullFlags[0].Data4,
                                   a4,
                                   a6,
                                   (a5 >> 1) & 1);
  if ( ClassInterfaceAndOrLogData )
    v11 = IsClassInAllowList + 1;
  else
LABEL_14:
    v11 = 0;
  _SetExtApproved(a1, a3, v11);
  return v11;
}
