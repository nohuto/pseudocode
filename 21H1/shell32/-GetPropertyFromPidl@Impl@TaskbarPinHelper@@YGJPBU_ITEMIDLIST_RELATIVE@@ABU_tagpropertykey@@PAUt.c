/*
 * XREFs of ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38EA6
 * Callers:
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YG_NPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C39B5D (-IsPlaceholderPin@TaskbarPinHelper@@YG_NPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Detach@PropVariant@wil@@QAE?AUtagPROPVARIANT@@XZ @ 0x69A8569F (-Detach@PropVariant@wil@@QAE-AUtagPROPVARIANT@@XZ.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38E57 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 */

int __userpurge TaskbarPinHelper::Impl::GetPropertyFromPidl@<eax>(
        _WORD *a1@<ecx>,
        TaskbarPinHelper::Impl *this,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int v6; // esi
  struct tagPROPVARIANT *v8; // eax
  TaskbarPinHelper::Impl *v9; // edi
  struct tagPROPVARIANT v10; // [esp+10h] [ebp-34h] BYREF
  TaskbarPinHelper::Impl *v11; // [esp+24h] [ebp-20h]
  PROPVARIANT pvar; // [esp+28h] [ebp-1Ch] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v11 = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = *(_QWORD *)&pvar.decVal.Hi32;
  *((_DWORD *)this + 3) = pvar.hVal.HighPart;
  v6 = 0;
  while ( 1 )
  {
    if ( !*a1 )
      return -2147319765;
    pvar.vt = 0;
    if ( CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(&pvar) >= 0 )
      break;
    PropVariantClear(&pvar);
    ++v6;
    a1 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
    if ( v6 >= 100 )
      return -2147319765;
  }
  v8 = wil::PropVariant::Detach((wil::PropVariant *)&pvar, &v10);
  v9 = v11;
  *(_DWORD *)v11 = *(_DWORD *)&v8->vt;
  v9 = (TaskbarPinHelper::Impl *)((char *)v9 + 4);
  *(_DWORD *)v9 = v8->decVal.Hi32;
  *($E81AB822775662E8CBB9BA5C9C87FCB9 *)((char *)v9 + 4) = ($E81AB822775662E8CBB9BA5C9C87FCB9)v8->hVal.QuadPart;
  PropVariantClear(&pvar);
  return 0;
}
