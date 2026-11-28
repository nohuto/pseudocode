/*
 * XREFs of ?PathCchSkipRootA@@YGJPBDPAPBD@Z @ 0x69A5FA64
 * Callers:
 *     ?PathCchStripToRootA@@YGJPADI@Z @ 0x69A5FB2F (-PathCchStripToRootA@@YGJPADI@Z.c)
 * Callees:
 *     ?MbsChrWorker@@YGPADPBDD@Z @ 0x69A5F261 (-MbsChrWorker@@YGPADPBDD@Z.c)
 *     ?PathIsUNCExA@@YGHPBDPAPBD@Z @ 0x69A5FBDE (-PathIsUNCExA@@YGHPBDPAPBD@Z.c)
 */

int __fastcall PathCchSkipRootA(BYTE *a1, LPSTR *a2)
{
  LPSTR v4; // edi
  LPSTR v5; // eax
  LPSTR v6; // esi
  const char *v8; // [esp+0h] [ebp-10h]
  const char **v9; // [esp+4h] [ebp-Ch]
  CHAR *v10; // [esp+Ch] [ebp-4h]

  if ( a1 && *a1 && a2 )
  {
    *a2 = 0;
    if ( PathIsUNCExA(v8, v9) )
    {
      v4 = MbsChrWorker(v10);
      if ( v4 )
      {
        v5 = MbsChrWorker(v4 + 1);
        v6 = v5;
        if ( v5 )
        {
          if ( v5 != v4 + 1 )
            goto LABEL_18;
        }
        else
        {
          v6 = &v4[strlen(v4)];
        }
      }
      else
      {
        v6 = &v10[strlen(v10)];
      }
      goto LABEL_19;
    }
    if ( *a1 == 92 && a1[1] != 92 )
    {
      v6 = (LPSTR)(a1 + 1);
      goto LABEL_19;
    }
    if ( !IsDBCSLeadByte(*a1) && __o_isalpha(*a1) && a1[1] == 58 )
    {
      v6 = (LPSTR)(a1 + 2);
      if ( *v6 == 92 )
LABEL_18:
        ++v6;
LABEL_19:
      *a2 = v6;
      return 0;
    }
  }
  return -2147024809;
}
