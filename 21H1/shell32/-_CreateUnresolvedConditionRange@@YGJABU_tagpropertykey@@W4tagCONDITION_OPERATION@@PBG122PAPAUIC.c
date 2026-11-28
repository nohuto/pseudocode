/*
 * XREFs of ?_CreateUnresolvedConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PBG122PAPAUICondition@@@Z @ 0x69A22176
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077 (-_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _CreateUnresolvedConditionRange@<eax>(
        int a1@<ecx>,
        const WCHAR *lpString1,
        enum tagCONDITION_OPERATION a3,
        WCHAR *lpString2,
        enum tagCONDITION_OPERATION a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct ICondition **a8)
{
  HRESULT v8; // edi
  int inited; // eax
  LPVOID ppv; // [esp+14h] [ebp-28h] BYREF
  PROPVARIANT ppropvar; // [esp+18h] [ebp-24h] BYREF
  PCWSTR prgsz[2]; // [esp+2Ch] [ebp-10h] BYREF

  *(_DWORD *)a6 = 0;
  v8 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v8 >= 0 )
  {
    if ( CompareStringW(0x7Fu, 0, lpString1, -1, lpString2, -1) == 2 )
    {
      inited = InitPropVariantFromString(lpString2, &ppropvar);
    }
    else
    {
      prgsz[0] = lpString1;
      prgsz[1] = lpString2;
      inited = InitPropVariantFromStringVector(prgsz, 2u, &ppropvar);
    }
    v8 = inited;
    if ( inited >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, PROPVARIANT *, const wchar_t *, const WCHAR *, _DWORD, _DWORD, _DWORD, int, GUID *, const unsigned __int16 *))(*(_DWORD *)ppv + 56))(
             *(_DWORD *)(*(_DWORD *)ppv + 56),
             ppv,
             a1,
             0,
             &ppropvar,
             L"System.StructuredQueryType.DateTime",
             &pszSubIdList,
             0,
             0,
             0,
             8,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a6);
      PropVariantClear(&ppropvar);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
