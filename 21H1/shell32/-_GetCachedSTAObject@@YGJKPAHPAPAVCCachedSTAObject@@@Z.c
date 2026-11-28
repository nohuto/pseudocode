/*
 * XREFs of ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991EA07 (-CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _GetThreadIconCache@8 @ 0x6991ECC6 (_GetThreadIconCache@8.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge _GetCachedSTAObject@<eax>(
        APTTYPE *a1@<edx>,
        DWORD a2@<ecx>,
        _DWORD *a3,
        int *a4,
        struct CCachedSTAObject **a5)
{
  int v6; // esi
  HRESULT v7; // edi
  LPVOID Value; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // esi
  volatile signed __int32 *v11; // ecx
  APTTYPEQUALIFIER pAptQualifier; // [esp+14h] [ebp-Ch] BYREF
  APTTYPE pAptType; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  v6 = 1;
  pAptType = APTTYPE_MTA;
  v7 = -2147467259;
  if ( a1 )
  {
    *a1 = APTTYPE_STA;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
    {
      pAptType = APTTYPE_MTA;
      goto LABEL_8;
    }
    v6 = 0;
    pAptType = APTTYPE_STA;
  }
  if ( !v6 )
    return v7;
LABEL_8:
  Value = TlsGetValue(a2);
  if ( !Value )
  {
    v9 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[4] = 0;
      v9[5] = 0;
      v9[6] = 0;
      v9[2] = 0;
      v9[3] = 0;
      *v9 = &CCachedSTAObject::`vftable';
      v9[1] = 1;
    }
    else
    {
      v10 = 0;
    }
    if ( v10 )
    {
      v10[4] = a2;
      v7 = CoRegisterInitializeSpy((IInitializeSpy *)v10, (ULARGE_INTEGER *)v10 + 1);
      if ( v7 >= 0 )
      {
        v10[6] = 1;
        if ( !*(_DWORD *)&CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, &CCachedSTAObject::s_hmod, (HMODULE *)&CCachedSTAObject::s_hmod);
      }
      if ( v7 < 0 )
      {
        v11 = v10 + 1;
      }
      else
      {
        TlsSetValue(a2, v10);
        *a3 = v10;
        v11 = v10 + 1;
        _InterlockedIncrement(v10 + 1);
        v7 = 1;
      }
      if ( !_InterlockedDecrement(v11) )
        operator delete(v10, (const struct std::nothrow_t *)0x20);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_26:
    if ( v7 < 0 )
      return v7;
    goto LABEL_27;
  }
  if ( !*((_DWORD *)Value + 6) )
  {
    if ( !a1 )
      return v7;
    *a1 = APTTYPE_STA;
    pAptType = APTTYPE_STA;
    goto LABEL_26;
  }
  v7 = 0;
  *a3 = Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 1);
LABEL_27:
  if ( a1 )
    *a1 = pAptType;
  return v7;
}
