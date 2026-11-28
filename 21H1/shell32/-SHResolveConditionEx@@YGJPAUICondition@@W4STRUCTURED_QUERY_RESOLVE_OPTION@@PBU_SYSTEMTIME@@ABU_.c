/*
 * XREFs of ?SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_GUID@@PAPAX@Z @ 0x69A217D5
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077 (-_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIA.c)
 *     ?SHResolveCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A83A6F (-SHResolveCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@PAPAU1@@Z @ 0x69C00628 (-SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYST.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHResolveConditionEx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ICondition *a3,
        enum STRUCTURED_QUERY_RESOLVE_OPTION a4,
        const struct _SYSTEMTIME *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v7; // edi
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  *(_DWORD *)&a5->wYear = 0;
  v7 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, struct ICondition *, GUID *, const struct _SYSTEMTIME *))(*(_DWORD *)ppv + 60))(
           *(_DWORD *)(*(_DWORD *)ppv + 60),
           ppv,
           a2,
           a1,
           a3,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a5);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
