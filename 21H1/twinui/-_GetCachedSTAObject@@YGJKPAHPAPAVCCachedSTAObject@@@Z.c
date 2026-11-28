/*
 * XREFs of ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x1028239B (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCachedSTAObject@@QAE@XZ @ 0x102822AE (--0CCachedSTAObject@@QAE@XZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QAEJK@Z @ 0x10282481 (-InitializeCachedObject@CCachedSTAObject@@QAEJK@Z.c)
 *     ?Release@CFileSysBindData@@UAGKXZ @ 0x10282610 (-Release@CFileSysBindData@@UAGKXZ.c)
 */

HRESULT __userpurge _GetCachedSTAObject@<eax>(
        APTTYPE *a1@<edx>,
        DWORD a2@<ecx>,
        CCachedSTAObject **a3,
        int *a4,
        struct CCachedSTAObject **a5)
{
  CCachedSTAObject *v5; // esi
  int v7; // eax
  HRESULT v8; // edi
  LPVOID Value; // eax
  CCachedSTAObject *v10; // eax
  APTTYPEQUALIFIER pAptQualifier; // [esp+Ch] [ebp-Ch] BYREF
  DWORD dwTlsIndex; // [esp+10h] [ebp-8h]
  APTTYPE pAptType; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  dwTlsIndex = a2;
  *a3 = 0;
  v7 = 1;
  pAptType = APTTYPE_MTA;
  v8 = -2147467259;
  if ( a1 )
  {
    *a1 = APTTYPE_STA;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
    {
      pAptType = APTTYPE_MTA;
      goto LABEL_8;
    }
    v7 = 0;
    pAptType = APTTYPE_STA;
  }
  if ( !v7 )
    return v8;
LABEL_8:
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v10 = (CCachedSTAObject *)operator new(0x20u);
    if ( v10 )
      v5 = CCachedSTAObject::CCachedSTAObject(v10);
    if ( v5 )
    {
      v8 = CCachedSTAObject::InitializeCachedObject((IInitializeSpy *)v5, (IInitializeSpy_vtbl *)dwTlsIndex);
      if ( v8 >= 0 )
      {
        TlsSetValue(dwTlsIndex, v5);
        *a3 = v5;
        _InterlockedIncrement((volatile signed __int32 *)v5 + 1);
        v8 = 1;
      }
      CFileSysBindData::Release(v5);
    }
    else
    {
      v8 = -2147024882;
    }
LABEL_20:
    if ( v8 < 0 )
      return v8;
    goto LABEL_21;
  }
  if ( !*((_DWORD *)Value + 6) )
  {
    if ( !a1 )
      return v8;
    *a1 = APTTYPE_STA;
    pAptType = APTTYPE_STA;
    goto LABEL_20;
  }
  v8 = 0;
  *a3 = (CCachedSTAObject *)Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 1);
LABEL_21:
  if ( a1 )
    *a1 = pAptType;
  return v8;
}
