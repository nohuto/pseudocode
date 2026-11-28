/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AF38A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  DWORD pid; // eax
  HRESULT Details; // edi
  unsigned int v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-30h]
  const struct _GUID *v8; // [esp+4h] [ebp-2Ch]
  VARIANT pVar; // [esp+18h] [ebp-18h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  pid = a2->pid;
  Details = 0;
  v5 = 0;
  while ( pid != (**(int (**)[4])((char *)&off_69827934 + v5))[4] )
  {
LABEL_5:
    v5 += 4;
    if ( v5 >= 0x18 )
      return Details;
  }
  if ( !IsEqualGUID(v7, v8) )
  {
    pid = a2->pid;
    goto LABEL_5;
  }
  memset(&pVar, 0, sizeof(pVar));
  Details = CBitBucket::GetDetailsEx(
              (CBitBucket *)(*((_DWORD *)this + 3) + 4),
              *((const struct _ITEMID_CHILD **)this + 4),
              a2,
              &pVar);
  if ( Details >= 0 )
  {
    Details = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return Details;
}
