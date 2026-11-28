/*
 * XREFs of ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69A5C2A6 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2 (-BuildName@@YGJPBG00HHPAPAG@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z @ 0x69B3DEBE (-_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     StringExHandleOtherFlagsW @ 0x69A1EFFB (StringExHandleOtherFlagsW.c)
 */

int __userpurge StringCchCopyNExW@<eax>(
        wchar_t *a1@<edx>,
        char *a2@<ecx>,
        STRSAFE_LPWSTR *a3@<ebx>,
        int a4@<edi>,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7,
        DWORD a8,
        unsigned int cchOriginalDestLength,
        unsigned int *cchOriginalDestLength_4,
        unsigned int a11)
{
  char *v12; // edx
  int result; // eax
  unsigned int v14; // ebx
  unsigned int v15; // eax
  const WCHAR *v16; // edi
  int v17; // ecx
  int v18; // esi
  unsigned int v19; // ebx
  int v20; // edi
  __int16 v21; // cx
  int v22; // edi
  char *v23; // ebx
  wchar_t *v24; // ecx
  size_t v25; // [esp-14h] [ebp-34h]
  size_t v26; // [esp-Ch] [ebp-2Ch]
  size_t *v28; // [esp+0h] [ebp-20h]
  _DWORD *v29; // [esp+4h] [ebp-1Ch]
  wchar_t *v30; // [esp+Ch] [ebp-14h] BYREF
  char *cbDest; // [esp+10h] [ebp-10h] BYREF
  int cbDest_4; // [esp+14h] [ebp-Ch]
  char *v33; // [esp+18h] [ebp-8h]
  STRSAFE_LPWSTR pszDest; // [esp+1Ch] [ebp-4h]

  v12 = a2;
  v29 = (_DWORD *)a8;
  result = 0;
  pszDest = a1;
  v33 = a2;
  if ( (cchOriginalDestLength & 0x100) == 0 )
  {
    result = 0;
    if ( (int)a1 > 0 )
      goto LABEL_4;
    goto LABEL_35;
  }
  if ( !a2 && a1 || (unsigned int)a1 > 0x7FFFFFFF )
LABEL_35:
    result = -2147024809;
LABEL_4:
  if ( result >= 0 )
  {
    v14 = a6;
    v15 = (unsigned int)a1;
    cbDest = a2;
    v30 = a1;
    HIDWORD(v26) = a4;
    if ( a6 < 0x7FFFFFFF )
    {
      v16 = a5;
      if ( (cchOriginalDestLength & 0x100) != 0 && !a5 )
      {
        v16 = &pszSubIdList;
        v14 = 0;
      }
      v17 = 0;
      if ( (cchOriginalDestLength & 0xFFFFE000) != 0 )
      {
        cbDest_4 = -2147024809;
        if ( a1 )
          *(_WORD *)v12 = 0;
      }
      else
      {
        if ( a1 )
        {
          v18 = 0;
          cbDest_4 = 0;
          v19 = v14 - v15;
          v20 = (char *)v16 - v12;
          while ( v19 + v15 )
          {
            v21 = *(_WORD *)&v12[v20];
            if ( !v21 )
              break;
            *(_WORD *)v12 = v21;
            ++v18;
            v12 += 2;
            if ( !--v15 )
              goto LABEL_51;
          }
          if ( v15 )
          {
            v22 = 0;
            goto LABEL_18;
          }
LABEL_51:
          v22 = -2147024774;
          v12 -= 2;
          --v18;
          cbDest_4 = -2147024774;
LABEL_18:
          v23 = v33;
          v24 = pszDest;
          *(_WORD *)v12 = 0;
          v15 = (unsigned int)v24 - v18;
          v33 = (char *)v24 - v18;
          v12 = &v23[2 * v18];
          cbDest = v12;
          v30 = (wchar_t *)((char *)v24 - v18);
          if ( v22 < 0 )
            goto LABEL_42;
          if ( (cchOriginalDestLength & 0x200) != 0 && v15 > 1 )
          {
            if ( 2 * v15 > 2 )
            {
              LODWORD(v26) = 2 * v15 - 2;
              memset(v12 + 2, (unsigned __int8)cchOriginalDestLength, v26);
              v15 = (unsigned int)v33;
              v12 = cbDest;
            }
            v24 = pszDest;
          }
LABEL_21:
          if ( v22 >= 0 )
          {
            v17 = cbDest_4;
LABEL_23:
            if ( a7 )
              *(_DWORD *)a7 = v12;
            if ( v29 )
              *v29 = v15;
            return v17;
          }
LABEL_42:
          if ( (cchOriginalDestLength & 0x1C00) != 0 && v24 )
          {
            LODWORD(v26) = cchOriginalDestLength;
            HIDWORD(v25) = &v30;
            LODWORD(v25) = &cbDest;
            StringExHandleOtherFlagsW(v24, v25, v26, a3, v28, a8);
            v15 = (unsigned int)v30;
            v12 = cbDest;
          }
          v17 = cbDest_4;
          if ( cbDest_4 < 0 && cbDest_4 != -2147024774 )
            return v17;
          goto LABEL_23;
        }
        if ( !v14 || !*v16 )
          goto LABEL_23;
        cbDest_4 = v12 != 0 ? -2147024774 : -2147024809;
      }
      v24 = a1;
      goto LABEL_42;
    }
    v22 = -2147024809;
    cbDest_4 = -2147024809;
    if ( a1 )
      *(_WORD *)a2 = 0;
    v24 = a1;
    goto LABEL_21;
  }
  if ( a1 )
    *(_WORD *)a2 = 0;
  return result;
}
