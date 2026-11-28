/*
 * XREFs of ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE
 * Callers:
 *     ?_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z @ 0x69A49186 (-_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YGJPAU_RESOLVED_USERNAME_LIST@@PAGK@Z @ 0x69AD81A0 (-_ConvertResolvedListToResolvedNames@@YGJPAU_RESOLVED_USERNAME_LIST@@PAGK@Z.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x699768ED (StringCopyWorkerW_2.c)
 *     StringExValidateSrcW @ 0x6997694E (StringExValidateSrcW.c)
 *     StringExValidateDestW @ 0x6997696F (StringExValidateDestW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     StringLengthWorkerW_2 @ 0x69A19409 (StringLengthWorkerW_2.c)
 *     StringExHandleFillBehindNullW @ 0x69A46D45 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x69A46D6A (StringExHandleOtherFlagsW_0.c)
 *     StringValidateDestAndLengthW @ 0x69A46E11 (StringValidateDestAndLengthW.c)
 */

HRESULT __userpurge StringCchCatExW@<eax>(
        int a1@<edx>,
        const wchar_t *a2@<ecx>,
        unsigned __int16 *a3,
        _DWORD *a4,
        const unsigned __int16 *a5,
        size_t *cchDest,
        unsigned int *cchDest_4,
        unsigned int a8)
{
  int v8; // edx
  STRSAFE_PCNZWCH *v9; // ecx
  HRESULT v10; // esi
  HRESULT v11; // eax
  STRSAFE_LPWSTR v12; // eax
  unsigned int v13; // edi
  unsigned int v15; // eax
  size_t v16; // [esp-Ch] [ebp-3Ch]
  size_t v17; // [esp-4h] [ebp-34h]
  _BYTE v18[12]; // [esp-4h] [ebp-34h]
  size_t v19; // [esp+0h] [ebp-30h]
  _BYTE v20[12]; // [esp+4h] [ebp-2Ch]
  size_t v21; // [esp+8h] [ebp-28h]
  char *cbDest; // [esp+18h] [ebp-18h] BYREF
  unsigned int cbDest_4; // [esp+1Ch] [ebp-14h] BYREF
  wchar_t psz[2]; // [esp+20h] [ebp-10h] BYREF
  STRSAFE_PCNZWCH *v26; // [esp+24h] [ebp-Ch]
  size_t v27; // [esp+28h] [ebp-8h]

  LODWORD(v27) = a3;
  v26 = (STRSAFE_PCNZWCH *)a2;
  *(_DWORD *)&v20[8] = a5;
  if ( ((unsigned __int16)cchDest & 0x100) != 0 )
  {
    LODWORD(v17) = cchDest;
    v10 = StringExValidateDestW(a2, v17, *(const size_t *)v20, (DWORD)a5);
    if ( v10 < 0 || !v8 )
    {
      v12 = 0;
      goto LABEL_8;
    }
    v11 = StringLengthWorkerW_2(psz, v19, (size_t *)v21);
  }
  else
  {
    LODWORD(v17) = a2;
    v11 = StringValidateDestAndLengthW(psz, v17, *(size_t **)v20, *(const size_t *)&v20[4]);
  }
  v9 = v26;
  v10 = v11;
  v12 = *(STRSAFE_LPWSTR *)psz;
  v8 = a1;
LABEL_8:
  *(_DWORD *)psz = v12;
  if ( v10 < 0 )
    return v10;
  v13 = v8 - *(_DWORD *)psz;
  cbDest = (char *)v9 + 2 * (_DWORD)v12;
  cbDest_4 = v8 - *(_DWORD *)psz;
  v10 = StringExValidateSrcW(v9, cchDest, v19, v21);
  if ( v10 >= 0 )
  {
    if ( ((unsigned int)cchDest & 0xFFFFE000) != 0 )
    {
      v10 = -2147024809;
    }
    else
    {
      if ( v13 > 1 )
      {
        cbDest_4 = 0;
        v10 = StringCopyWorkerW_2(
                (STRSAFE_LPWSTR)&cbDest_4,
                (unsigned int)v27,
                *(size_t **)&v18[4],
                *(STRSAFE_PCNZWCH *)&v18[8],
                v21);
        v15 = cbDest_4;
        v13 -= cbDest_4;
        cbDest_4 = v13;
        cbDest += 2 * v15;
        if ( v10 < 0 )
          goto LABEL_12;
        if ( ((unsigned __int16)cchDest & 0x200) != 0 && v13 > 1 )
          StringExHandleFillBehindNullW((STRSAFE_LPWSTR)cchDest, *(size_t *)&v18[4], v21);
      }
      else if ( *(_WORD *)v27 )
      {
        if ( !v26 )
        {
          v10 = -2147024809;
          goto LABEL_12;
        }
        v10 = -2147024774;
      }
      if ( v10 >= 0 )
      {
LABEL_16:
        if ( a4 )
          *a4 = cbDest;
        if ( HIDWORD(v21) )
          *(_DWORD *)HIDWORD(v21) = v13;
        return v10;
      }
    }
  }
LABEL_12:
  if ( ((unsigned __int16)cchDest & 0x1C00) != 0 && a1 )
  {
    *(_DWORD *)v18 = cchDest;
    HIDWORD(v16) = &cbDest_4;
    LODWORD(v16) = &cbDest;
    StringExHandleOtherFlagsW_0(
      *(STRSAFE_LPWSTR *)psz,
      v16,
      *(size_t *)v18,
      *(STRSAFE_LPWSTR **)&v18[8],
      (size_t *)v21,
      HIDWORD(v21));
    v13 = cbDest_4;
  }
  if ( v10 == -2147024774 )
    goto LABEL_16;
  return v10;
}
