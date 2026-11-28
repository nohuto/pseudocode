/*
 * XREFs of GetPackageApplicationProperty @ 0x1800813D0
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x180081360 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800814A8 (-GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18010BD08 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 */

__int64 __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  const unsigned __int16 *v12; // rax
  int v13; // edi
  const wchar_t *v14; // r14
  unsigned int v15; // esi
  __int64 result; // rax
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // r8d
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  char *v29; // r14
  unsigned int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // edx
  unsigned int v33; // esi
  unsigned int v34; // eax
  const unsigned __int16 *ContentUriRules; // rax
  unsigned int *v36; // r9
  unsigned int v37; // eax
  unsigned int v38; // edx
  int v39; // edi
  int v40; // ecx
  unsigned int v41[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v14 = (const wchar_t *)((char *)this + 24);
      goto LABEL_39;
    }
    v17 = a2 - 1;
    if ( !v17 )
    {
      v13 = *((unsigned __int16 *)this + 4);
      v14 = (const wchar_t *)((char *)this + 36);
      goto LABEL_11;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v31 = *((unsigned __int16 *)this + 5);
      v14 = (const wchar_t *)((char *)this + v31 + 36);
      v13 = *((unsigned __int16 *)this + 4) - (_DWORD)v31;
      goto LABEL_11;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v30 = *((unsigned __int16 *)this + 6);
      if ( (_WORD)v30 )
        v14 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      else
        v14 = 0LL;
      v13 = v30;
      v15 = v30;
      goto LABEL_12;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      if ( *((_WORD *)this + 7) )
        v14 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
      else
        v14 = 0LL;
      v13 = *((unsigned __int16 *)this + 7);
      v15 = v13;
      goto LABEL_12;
    }
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          v14 = (const wchar_t *)((char *)this + 20);
          goto LABEL_39;
        }
        if ( v23 != 1 )
          return 87LL;
        v24 = *((_DWORD *)this + 5);
        if ( !v24 )
        {
          v14 = &word_1801E8324;
          v13 = 2;
          goto LABEL_11;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          v14 = L"light";
          v13 = 12;
          goto LABEL_11;
        }
        if ( v25 == 1 )
        {
          v14 = L"dark";
          v13 = 10;
          goto LABEL_11;
        }
        return 15701LL;
      }
      v26 = *((unsigned __int16 *)this + 9);
      if ( (_WORD)v26 )
      {
        v27 = *((unsigned __int16 *)this + 8);
LABEL_42:
        v28 = *((unsigned __int16 *)this + 4);
        v29 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v27;
LABEL_43:
        v14 = (const wchar_t *)&v29[v28 + 36];
LABEL_44:
        v13 = v26;
        v15 = v26;
        goto LABEL_12;
      }
    }
    else
    {
      v26 = *((unsigned __int16 *)this + 8);
      if ( (_WORD)v26 )
      {
        v28 = *((unsigned __int16 *)this + 4);
        v29 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
        goto LABEL_43;
      }
    }
LABEL_88:
    v14 = 0LL;
    goto LABEL_44;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v26 = *((unsigned __int16 *)this + 14);
    if ( (_WORD)v26 )
    {
      v27 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_42;
    }
    goto LABEL_88;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122LL;
    }
    v39 = *((unsigned __int16 *)this + 15);
    v42 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
               v41,
               0LL,
               *(void **)v41);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v40 = v39 + v41[0];
    *(_DWORD *)a3 = 4;
    *a4 = v40;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v33 = *((_DWORD *)this + 8);
    v34 = *(_DWORD *)a3;
    if ( !*((_WORD *)this + 15) )
    {
LABEL_69:
      v42 = 0;
      v36 = 0LL;
      if ( v34 > v33 )
      {
        v36 = (_DWORD *)((char *)a4 + v33);
        v42 = v34 - v33;
      }
      result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
                 this,
                 (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
                 0LL,
                 v36,
                 *(void **)v41);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v37 = v42;
      if ( v42 >= 2 )
        v37 = v42 - 2;
      v38 = v33 + v37 + (v37 + v33 != 0 ? 2 : 0);
      if ( *(_DWORD *)a3 < v38 )
      {
        *(_DWORD *)a3 = v38;
        return 122LL;
      }
      if ( v37 + v33 )
      {
        *(_DWORD *)a3 = v38;
        *(_WORD *)((char *)a4 + v37 + v33) = 0;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
      return 0LL;
    }
    if ( v33 >= 6 )
    {
      v33 -= 2;
      if ( a4 && v34 >= v33 )
      {
        ContentUriRules = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
        memcpy_0(a4, ContentUriRules, v33);
        v34 = *(_DWORD *)a3;
      }
      goto LABEL_69;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = (const wchar_t *)&v42;
    v42 = *((unsigned __int16 *)this + 15);
    goto LABEL_39;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
    v13 = *((_DWORD *)this + 8);
    v14 = v12;
LABEL_11:
    v15 = v13;
LABEL_12:
    if ( *(_DWORD *)a3 >= v15 )
    {
      if ( v15 )
        memcpy_0(a4, v14, v15);
      *(_DWORD *)a3 = v13;
      return 0LL;
    }
    *(_DWORD *)a3 = v13;
    return 122LL;
  }
  v32 = v11 - 1;
  if ( v32 )
  {
    if ( v32 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4, *(void **)v41);
    return 87LL;
  }
  v41[0] = 0;
  v14 = (const wchar_t *)&v42;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v41,
             &v42,
             0LL,
             *(void **)v41);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
  {
LABEL_39:
    v15 = 4;
    v13 = 4;
    goto LABEL_12;
  }
  return result;
}
