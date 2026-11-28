/*
 * XREFs of ?BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z @ 0x69A86269
 * Callers:
 *     _SerializeLinkToText@8 @ 0x69A86760 (_SerializeLinkToText@8.c)
 *     ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888 (-GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

int __fastcall BinaryToText(int a1, int a2, unsigned int a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  _WORD *v8; // edi
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int i; // esi
  int v13; // eax
  unsigned int v14; // ebx
  char v15; // al
  HLOCAL v16; // ecx
  unsigned int v18; // [esp+0h] [ebp-224h]
  _DWORD *v19; // [esp+4h] [ebp-220h]
  int v20; // [esp+8h] [ebp-21Ch]
  HLOCAL hMem; // [esp+10h] [ebp-214h] BYREF
  int v23; // [esp+14h] [ebp-210h]
  unsigned int v24; // [esp+18h] [ebp-20Ch] BYREF
  int v25; // [esp+1Ch] [ebp-208h] BYREF
  unsigned int v26[128]; // [esp+20h] [ebp-204h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      *a4 = 0;
      hMem = 0;
      v4 = ULongLongToULong(8LL * a3, &v24);
      if ( v4 >= 0 )
      {
        v4 = ULongAdd((unsigned int)&hMem, v18, a4);
        if ( v4 >= 0 )
        {
          v4 = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)&hMem, 64, (unsigned int)hMem / 6 + 1, &hMem);
          if ( v4 >= 0 )
          {
            v5 = a3;
            v6 = 0;
            v7 = 0;
            v8 = hMem;
            v23 = 0;
            do
            {
              if ( !v5 )
                break;
              if ( v5 <= 0x200 )
              {
                v9 = v5;
                v24 = v5;
              }
              else
              {
                v9 = 512;
                v24 = 512;
              }
              v10 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, int *))(*(_DWORD *)a2 + 12))(
                      *(_DWORD *)(*(_DWORD *)a2 + 12),
                      a2,
                      v26,
                      v9,
                      &v25);
              v11 = v24;
              v4 = v10;
              v7 = v23;
              v20 = v10;
              if ( v10 >= 0 )
              {
                if ( v24 == v25 )
                {
                  v24 = 0;
                  if ( v11 )
                  {
                    for ( i = v24; i < v11; ++i )
                    {
                      v13 = *((unsigned __int8 *)v26 + i) << v7;
                      v7 += 2;
                      v14 = v13 | v6;
                      LOBYTE(v13) = v14;
                      v6 = v14 >> 6;
                      *v8++ = word_6987EAD0[v13 & 0x3F];
                      if ( v7 >= 6 )
                      {
                        v15 = v6;
                        v6 >>= 6;
                        *v8++ = word_6987EAD0[v15 & 0x3F];
                        v7 -= 6;
                      }
                    }
                    v4 = v20;
                    v23 = v7;
                  }
                }
                else
                {
                  v4 = -2147467259;
                }
              }
              v5 = a3 - v11;
              a3 -= v11;
            }
            while ( v4 >= 0 );
            if ( v4 < 0 )
            {
              LocalFree(hMem);
            }
            else
            {
              if ( v7 )
                *v8++ = word_6987EAD0[v6 & 0x3F];
              v16 = hMem;
              *v8 = 0;
              *v19 = v16;
            }
          }
        }
      }
    }
  }
  return v4;
}
