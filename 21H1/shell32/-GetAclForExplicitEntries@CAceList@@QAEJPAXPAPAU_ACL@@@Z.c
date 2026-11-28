/*
 * XREFs of ?GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z @ 0x69A92FEE
 * Callers:
 *     ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A (-_ApplyPassiveFTP@@YGXXZ.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?GetRequiredExplicitAclSize@CAceList@@QAEKPAX@Z @ 0x69A93148 (-GetRequiredExplicitAclSize@CAceList@@QAEKPAX@Z.c)
 *     ?_AddAllowedAceToAcl@CAceList@@AAEJQAVCAce@@_NPAU_ACL@@@Z @ 0x69A94306 (-_AddAllowedAceToAcl@CAceList@@AAEJQAVCAce@@_NPAU_ACL@@@Z.c)
 */

int __thiscall CAceList::GetAclForExplicitEntries(struct _DPA **this, void *a2, struct _ACL **a3)
{
  int v4; // esi
  ACL *v5; // eax
  struct _ACL *v6; // ebx
  signed int v7; // eax
  struct _DPA *v8; // ecx
  unsigned __int8 *Ptr; // eax
  signed int i; // eax
  struct _DPA *v11; // ecx
  PVOID v12; // eax
  signed int j; // ecx
  struct _DPA *v14; // eax
  struct CAce *v15; // eax
  signed int k; // eax
  struct _DPA *v17; // ecx
  struct CAce *v18; // eax
  SIZE_T v20; // [esp-4h] [ebp-14h]
  INT_PTR v21; // [esp-4h] [ebp-14h]
  DWORD nAclLength; // [esp+Ch] [ebp-4h]
  DWORD nAclLengtha; // [esp+Ch] [ebp-4h]
  DWORD nAclLengthb; // [esp+Ch] [ebp-4h]
  DWORD nAclLengthc; // [esp+Ch] [ebp-4h]
  DWORD nAclLengthd; // [esp+Ch] [ebp-4h]

  v4 = -2147024882;
  LODWORD(v20) = CAceList::GetRequiredExplicitAclSize((CAceList *)this, this);
  nAclLength = v20;
  v5 = (ACL *)LocalAlloc(0x40u, v20);
  v6 = v5;
  if ( v5 )
  {
    v4 = 0;
    InitializeAcl(v5, nAclLength, 2u);
    v7 = 0;
    nAclLengtha = 0;
    do
    {
      v8 = *this;
      if ( !*this || v7 >= *(_DWORD *)v8 )
        break;
      LODWORD(v21) = v7;
      Ptr = (unsigned __int8 *)g_pfn_DPA_GetPtr(v8, v21);
      if ( !AddAccessDeniedAceEx(v6, 2u, Ptr[1], *((_DWORD *)Ptr + 1), *((PSID *)Ptr + 2)) )
        v4 = -2147024882;
      v7 = ++nAclLengtha;
    }
    while ( v4 >= 0 );
    if ( !this[3] && !this[4] )
    {
      for ( i = 0; ; i = nAclLengthb + 1 )
      {
        nAclLengthb = i;
        if ( v4 < 0 )
          break;
        v11 = this[2];
        if ( !v11 || i >= *(_DWORD *)v11 )
          break;
        LODWORD(v21) = i;
        v12 = g_pfn_DPA_GetPtr(v11, v21);
        if ( (*((_BYTE *)v12 + 20) & 1) == 0
          && !AddAccessDeniedAceEx(v6, 2u, *((_BYTE *)v12 + 1) & 0xEF, *((_DWORD *)v12 + 1), *((PSID *)v12 + 2)) )
        {
          v4 = -2147024882;
        }
      }
    }
    for ( j = 0; ; j = nAclLengthc + 1 )
    {
      nAclLengthc = j;
      if ( v4 < 0 )
        break;
      v14 = this[1];
      if ( !v14 || j >= *(_DWORD *)v14 )
        break;
      LODWORD(v21) = j;
      v15 = (struct CAce *)g_pfn_DPA_GetPtr(v14, v21);
      v4 = CAceList::_AddAllowedAceToAcl((CAceList *)this, v15, 0, v6);
    }
    if ( !this[3] && !this[4] )
    {
      for ( k = 0; ; k = nAclLengthd + 1 )
      {
        nAclLengthd = k;
        if ( v4 < 0 )
          break;
        v17 = this[2];
        if ( !v17 || k >= *(_DWORD *)v17 )
          goto LABEL_33;
        LODWORD(v21) = k;
        v18 = (struct CAce *)g_pfn_DPA_GetPtr(v17, v21);
        if ( (*((_BYTE *)v18 + 20) & 1) != 0 )
          v4 = CAceList::_AddAllowedAceToAcl((CAceList *)this, v18, 1, v6);
      }
      goto LABEL_34;
    }
LABEL_33:
    if ( v4 < 0 )
    {
LABEL_34:
      LocalFree(v6);
      v6 = 0;
    }
  }
  *a3 = v6;
  return v4;
}
