/*
 * XREFs of ?_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69CC2602
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     _SHGetComparisonInfoEx@36 @ 0x69AF1A4A (_SHGetComparisonInfoEx@36.c)
 */

int __userpurge _GetWholePropertyCondition@<eax>(
        struct IConditionFactory2 *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // esi
  _DWORD *v8; // eax
  void *v10; // [esp-Ch] [ebp-6Ch]
  enum tagCONDITION_OPERATION *v11; // [esp+0h] [ebp-60h]
  struct tagPROPVARIANT *v12; // [esp+4h] [ebp-5Ch]
  PWSTR ppszOut; // [esp+18h] [ebp-48h] BYREF
  struct IRichChunk *v15; // [esp+1Ch] [ebp-44h] BYREF
  struct IRichChunk *v16; // [esp+20h] [ebp-40h] BYREF
  struct IRichChunk *v17; // [esp+24h] [ebp-3Ch] BYREF
  unsigned __int16 *v18; // [esp+28h] [ebp-38h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-34h] BYREF
  void *v20; // [esp+30h] [ebp-30h] BYREF
  struct _tagpropertykey v21; // [esp+34h] [ebp-2Ch] BYREF
  struct _tagpropertykey propvar; // [esp+48h] [ebp-18h] BYREF

  v20 = 0;
  a4->lpVtbl = 0;
  v7 = SHGetComparisonInfo(0, a2, (struct ICondition *)&propvar.pid, &propvar, v11, v12);
  if ( v7 >= 0 )
  {
    v7 = 1;
    if ( propvar.pid == 13 || propvar.pid == 12 )
    {
      v7 = PropVariantToStringAlloc((const PROPVARIANT *const)&propvar, &ppszOut);
      if ( v7 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          v7 = SHGetComparisonInfoEx(a2, &v21, 0, 0, &pv, (LPVOID *)&v18, &v17, &v16, &v15);
          if ( v7 >= 0 )
          {
            v7 = SHCreateLeafConditionEx(
                   &v21,
                   COP_VALUE_CONTAINS,
                   (const struct tagPROPVARIANT *)&propvar,
                   (const unsigned __int16 *)pv,
                   v18,
                   v17,
                   v16,
                   v15,
                   a1,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v20);
            CoTaskMemFree(pv);
            CoTaskMemFree(v18);
            SafeRelease<IBrowserProgressSessionProvider>((int *)&v17);
            SafeRelease<IBrowserProgressSessionProvider>((int *)&v16);
            SafeRelease<IBrowserProgressSessionProvider>((int *)&v15);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear((PROPVARIANT *)&propvar);
    if ( v7 >= 0 )
    {
      if ( v20 )
      {
        v8 = *(_DWORD **)v20;
        v10 = v20;
      }
      else
      {
        v8 = *a2;
        v10 = a2;
      }
      v7 = ((int (__thiscall *)(_DWORD, void *, struct ICondition *, struct IConditionFactory2 *))*v8)(*v8, v10, a3, a4);
    }
  }
  SafeRelease<IFolderFilter>((int *)&v20);
  return v7;
}
