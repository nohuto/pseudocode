/*
 * XREFs of ?_OpenStaticSource@@YGJPBUSTATICKEY_@@PBGPAPAUIQuerySource@@@Z @ 0x69C0E04A
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MAEJXZ @ 0x69A70F40 (-_InitSource@CAssocPerceivedElement@@MAEJXZ.c)
 *     ?OpenSource@CStaticSource@@UAGJPBGPAPAUIQuerySource@@@Z @ 0x69C0DE60 (-OpenSource@CStaticSource@@UAGJPBGPAPAUIQuerySource@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DF3B (-_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z.c)
 */

int __userpurge _OpenStaticSource@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        const struct STATICKEY_ *a3,
        const unsigned __int16 *a4,
        struct IQuerySource **a5)
{
  int StaticKey; // ecx
  _DWORD *v6; // ecx
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  const struct STATICKEY_ **v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  StaticKey = _GetStaticKey(a1, a2, (const struct STATICKEY_ *)&v11, v9, v10);
  if ( StaticKey >= 0 )
  {
    v6 = operator new(0xCu);
    if ( v6 )
    {
      v7 = v11;
      *v6 = &CStaticSource::`vftable';
      v6[1] = 1;
      v6[2] = v7;
    }
    else
    {
      v6 = 0;
    }
    *(_DWORD *)a3 = v6;
    return v6 != 0 ? 0 : -2147024882;
  }
  return StaticKey;
}
