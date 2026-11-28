/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YGJPAU_RESOLVED_USERNAME_LIST@@PAGK@Z @ 0x69AD81A0
 * Callers:
 *     _SHResolveUserNames@12 @ 0x69AD87E0 (_SHResolveUserNames@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

HRESULT __userpurge _ConvertResolvedListToResolvedNames@<eax>(
        const wchar_t *a1@<edx>,
        unsigned int *a2@<ecx>,
        unsigned int a3@<ebx>,
        unsigned int *a4@<esi>,
        struct _RESOLVED_USERNAME_LIST *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  struct _RESOLVED_USERNAME_LIST *v8; // ecx
  HRESULT v9; // esi
  unsigned int v10; // ebx
  unsigned __int16 *v11; // eax
  struct _RESOLVED_USERNAME_LIST *v12; // eax
  int v13; // ecx
  const wchar_t *v14; // eax
  unsigned int *v16; // [esp-8h] [ebp-154h]
  unsigned int v17; // [esp-4h] [ebp-150h]
  int v19; // [esp+8h] [ebp-144h]
  const wchar_t *v20; // [esp+Ch] [ebp-140h]
  int v21; // [esp+10h] [ebp-13Ch]
  unsigned int v22; // [esp+14h] [ebp-138h] BYREF
  unsigned __int16 v23[2]; // [esp+18h] [ebp-134h] BYREF
  WCHAR Buffer[150]; // [esp+1Ch] [ebp-130h] BYREF

  *a1 = 0;
  if ( !a2 || !*a2 )
    return -2147024809;
  v19 = 0;
  v17 = a3;
  v16 = a4;
  v21 = 0;
  v8 = a5;
  v9 = 0;
  v20 = a1;
  v10 = 0;
  *(_DWORD *)v23 = a5;
  v22 = (unsigned int)a1;
  while ( v10 < *a2 )
  {
    if ( a2[2 * v10 + 1] )
    {
      v11 = (unsigned __int16 *)a2[2 * v10 + 2];
      if ( v11 )
      {
        v19 = 1;
        goto LABEL_10;
      }
    }
    else if ( LoadStringW(g_hinst, 0x7913u, Buffer, 150) )
    {
      v8 = a5;
      v11 = Buffer;
LABEL_10:
      if ( v11 )
      {
        v9 = StringCchCatExW((int)v8, v20, v11, &v22, v23, (size_t *)0x1000, v16, v17);
        v12 = *(struct _RESOLVED_USERNAME_LIST **)v23;
        if ( v9 >= 0 )
        {
          v20 = (const wchar_t *)v22;
          a5 = *(struct _RESOLVED_USERNAME_LIST **)v23;
          v9 = StringCchCatExW(*(int *)v23, (const wchar_t *)v22, L";", &v22, v23, (size_t *)0x1000, v16, v17);
          v12 = *(struct _RESOLVED_USERNAME_LIST **)v23;
          if ( v9 >= 0 )
          {
            v20 = (const wchar_t *)v22;
            a5 = *(struct _RESOLVED_USERNAME_LIST **)v23;
          }
          ++v21;
        }
        if ( (unsigned int)v12 > 2 && v9 == -2147024774 )
          v9 = v10 >= *a2 - 1 ? 0x8007007A : 0;
      }
    }
    v8 = a5;
    ++v10;
    if ( v9 < 0 )
      break;
  }
  if ( v9 >= 0 || v9 == -2147024774 )
  {
    v13 = v21;
    if ( v22 )
    {
      if ( v21 )
      {
        v14 = (const wchar_t *)(v22 - 2);
        if ( v22 != 2 && v14 >= a1 && *v14 == 59 )
          *v14 = 0;
      }
    }
  }
  else
  {
    v13 = v21;
  }
  if ( v9 >= 0 || v9 == -2147024774 )
  {
    if ( v13 == *a2 )
    {
      return 0;
    }
    else if ( v13 || !v19 )
    {
      return 1;
    }
    else
    {
      return -2147024774;
    }
  }
  return v9;
}
