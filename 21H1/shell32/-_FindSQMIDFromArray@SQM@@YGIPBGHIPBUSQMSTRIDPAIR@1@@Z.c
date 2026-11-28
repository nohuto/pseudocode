/*
 * XREFs of ?_FindSQMIDFromArray@SQM@@YGIPBGHIPBUSQMSTRIDPAIR@1@@Z @ 0x69CB8D3C
 * Callers:
 *     ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC (-GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SQM::_FindSQMIDFromArray@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        SQM *this,
        const unsigned __int16 *a4,
        int a5,
        unsigned int a6,
        const struct SQM::SQMSTRIDPAIR *a7)
{
  unsigned int v7; // ebx
  int v8; // edi
  const unsigned __int16 *v9; // esi
  int v10; // eax
  int v12; // [esp+Ch] [ebp-214h]
  const WCHAR *v13; // [esp+10h] [ebp-210h]
  WCHAR pszOutBuf[260]; // [esp+14h] [ebp-20Ch] BYREF

  v7 = 0;
  v8 = -1;
  v12 = a1;
  v13 = a2;
  v9 = a4 + 2;
  while ( v7 < (unsigned int)this )
  {
    if ( !a1 )
    {
      v10 = StrCmpICW(a2, *((LPCWSTR *)v9 - 1));
LABEL_7:
      if ( !v10 )
        v8 = *(_DWORD *)v9;
      goto LABEL_9;
    }
    if ( SHLoadIndirectString(*((PCWSTR *)v9 - 1), pszOutBuf, 0x104u, 0) >= 0 )
    {
      v10 = StrCmpICW(v13, pszOutBuf);
      goto LABEL_7;
    }
LABEL_9:
    a2 = v13;
    ++v7;
    a1 = v12;
    v9 += 4;
    if ( v8 != -1 )
      return v8;
  }
  return v8;
}
