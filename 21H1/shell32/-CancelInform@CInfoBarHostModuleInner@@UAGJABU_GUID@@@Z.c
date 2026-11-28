/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UAGJABU_GUID@@@Z @ 0x698F8BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CInfoBarHostModuleInner::CancelInform@<eax>(
        const struct _GUID *a1@<edi>,
        const struct _GUID *a2@<esi>,
        CInfoBarHostModuleInner *this,
        const struct _GUID *a4)
{
  int *Children; // eax
  int v6; // ebx
  int v7; // ecx
  _DWORD *v8; // eax
  bool v9; // cf
  const struct _GUID *v10; // [esp-Ch] [ebp-34h]
  const struct _GUID *v11; // [esp-8h] [ebp-30h]
  _DWORD *v12; // [esp+0h] [ebp-28h]
  int *v13; // [esp+4h] [ebp-24h]
  DirectUI::Value **v14; // [esp+8h] [ebp-20h]
  int v15; // [esp+Ch] [ebp-1Ch]
  DirectUI::Value *v16[5]; // [esp+10h] [ebp-18h] BYREF

  Children = (int *)DirectUI::Element::GetChildren(v16);
  v13 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0;
    v15 = 0;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v8 = Children + 1;
      v11 = a2;
      v12 = v8;
      v10 = a1;
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*v8;
        v14 = (DirectUI::Value **)v8[v7];
        v16[1] = v14[33];
        v16[2] = v14[34];
        v16[3] = v14[35];
        v16[4] = v14[36];
        if ( IsEqualGUID(v10, v11) )
        {
          DirectUI::Element::Destroy((DirectUI::Element *)v14, 1);
          v6 = *v13;
        }
        v7 = v15 + 1;
        v9 = ++v15 < (v6 & 0xFFFFFFFu);
        v8 = v12;
      }
      while ( v9 );
    }
    DirectUI::Value::Release(v16[0]);
  }
  return 0;
}
