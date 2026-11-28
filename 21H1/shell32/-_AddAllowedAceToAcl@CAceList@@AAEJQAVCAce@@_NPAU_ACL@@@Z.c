/*
 * XREFs of ?_AddAllowedAceToAcl@CAceList@@AAEJQAVCAce@@_NPAU_ACL@@@Z @ 0x69A94306
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z @ 0x69A92FEE (-GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

unsigned int __userpurge CAceList::_AddAllowedAceToAcl@<eax>(
        CAceList *this@<ecx>,
        int a2@<esi>,
        struct CAce *const a3,
        bool a4,
        struct _ACL *pAcl)
{
  unsigned int v5; // edi
  struct CAce *v6; // ebx
  unsigned __int8 v7; // al
  char *v8; // eax
  void *v9; // esi
  DWORD LengthSid; // eax
  DWORD v11; // eax
  signed int LastError; // eax
  signed int v13; // eax
  bool v14; // sf
  signed int v15; // eax
  const void *v17; // [esp-Ch] [ebp-1Ch]
  size_t v18; // [esp-8h] [ebp-18h]
  SIZE_T v19; // [esp-4h] [ebp-14h]
  char *pAceList; // [esp+8h] [ebp-8h]
  char v21; // [esp+Fh] [ebp-1h]

  v5 = 0;
  if ( !a4 || *((_DWORD *)this + 3) || *((_DWORD *)this + 4) )
  {
    v6 = a3;
    v7 = *((_BYTE *)a3 + 1);
  }
  else
  {
    v6 = a3;
    v7 = *((_BYTE *)a3 + 1) & 0xEF;
  }
  v21 = v7;
  if ( *(_BYTE *)v6 == 9 )
  {
    LODWORD(v19) = *((unsigned __int16 *)v6 + 1);
    v8 = (char *)LocalAlloc(0x40u, v19);
    pAceList = v8;
    if ( v8 )
    {
      *v8 = *(_BYTE *)v6;
      v8[1] = v21;
      *((_WORD *)v8 + 1) = *((_WORD *)v6 + 1);
      HIDWORD(v18) = a2;
      *((_DWORD *)v8 + 1) = *((_DWORD *)v6 + 1);
      v9 = (void *)*((_DWORD *)v6 + 2);
      LengthSid = GetLengthSid(v9);
      if ( CopySid(LengthSid, pAceList + 8, v9) )
      {
        if ( *((_DWORD *)v6 + 4) )
        {
          LODWORD(v18) = *((_DWORD *)v6 + 4);
          v17 = (const void *)*((_DWORD *)v6 + 3);
          v11 = GetLengthSid(*((PSID *)v6 + 2));
          memcpy(&pAceList[v11 + 8], v17, v18);
        }
        if ( !AddAce(pAcl, 2u, 0xFFFFFFFF, pAceList, *((unsigned __int16 *)v6 + 1)) )
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        v13 = GetLastError();
        v5 = v13;
        v14 = v13 < 0;
        if ( v13 > 0 )
        {
          v5 = (unsigned __int16)v13 | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
          v5 = -2147467259;
      }
      LocalFree(pAceList);
    }
    else
    {
      return -2147024882;
    }
  }
  else if ( !AddAccessAllowedAceEx(pAcl, 2u, v7, *((_DWORD *)v6 + 1), *((PSID *)v6 + 2)) )
  {
    v15 = GetLastError();
    v5 = v15;
    if ( v15 > 0 )
      return (unsigned __int16)v15 | 0x80070000;
  }
  return v5;
}
