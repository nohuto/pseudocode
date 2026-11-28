/*
 * XREFs of ?_GetStaticValue@@YGJPBUSTATICKEY_@@PBG1PAPBUSTATICVALUE_@@@Z @ 0x69C0DFFF
 * Callers:
 *     ?QueryValueString@CStaticSource@@UAGJPBG0PAPAG@Z @ 0x69C0DEA0 (-QueryValueString@CStaticSource@@UAGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DF3B (-_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z.c)
 */

int __userpurge _GetStaticValue@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        const struct STATICKEY_ *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct STATICVALUE_ **a6)
{
  int result; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  const struct STATICKEY_ **v8; // [esp+4h] [ebp-8h]
  _DWORD *v9; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a4 = 0;
  result = _GetStaticKey(a1, a2, (const struct STATICKEY_ *)&v9, v7, v8);
  if ( result >= 0 )
  {
    result = -2147024894;
    if ( (!a3 || !*(_WORD *)a3) && (v9[1] || v9[2] || v9[3]) )
    {
      *(_DWORD *)a4 = v9 + 1;
      return 0;
    }
  }
  return result;
}
