/*
 * XREFs of ?InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z @ 0x101E183E
 * Callers:
 *     ?GetGameConfig@CGameEntry@@UAGJPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10A0 (-GetGameConfig@CGameEntry@@UAGJPAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromAppId@CQueryKnownGameList@@UAGJPBGPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10F0 (-GetGameConfigFromAppId@CQueryKnownGameList@@UAGJPBGPAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromPID@CQueryKnownGameList@@UAGJKPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E1170 (-GetGameConfigFromPID@CQueryKnownGameList@@UAGJKPAUKGLGameConfig@KnownGameList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall InitGameConfigFromEntry(int a1, int a2)
{
  int v3; // ebx
  int v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+10h] [ebp-14h]
  __int16 v12; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h]
  unsigned __int16 v14; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v13 = a1;
  v3 = 0;
  *(_WORD *)(a2 + 1) = 0;
  *(_BYTE *)a2 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         &v14);
  if ( v4 < 0 )
  {
    v5 = 1534;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v4,
      v7,
      v8,
      v9);
    return v4;
  }
  if ( v14 )
  {
    while ( 1 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, int, __int16 *, int *))(*(_DWORD *)v13 + 32))(
             *(_DWORD *)(*(_DWORD *)v13 + 32),
             v13,
             v3,
             &v12,
             &v10);
      if ( v4 < 0 )
        break;
      switch ( v12 )
      {
        case 258:
          if ( v10 )
          {
            v4 = -2147418113;
            v5 = 1545;
            goto LABEL_3;
          }
          *(_BYTE *)(a2 + 2) = v11 != 0;
          break;
        case 257:
          if ( v10 )
          {
            v4 = -2147418113;
            v5 = 1551;
            goto LABEL_3;
          }
          *(_BYTE *)a2 = v11 != 0;
          break;
        case 256:
          if ( v10 )
          {
            v4 = -2147418113;
            v5 = 1557;
            goto LABEL_3;
          }
          *(_BYTE *)(a2 + 1) = v11 != 0;
          break;
        case 259:
          if ( v10 )
          {
            v4 = -2147418113;
            v5 = 1563;
            goto LABEL_3;
          }
          *(_BYTE *)(a2 + 3) = v11 != 0;
          break;
        case 260:
          if ( v10 )
          {
            v4 = -2147418113;
            v5 = 1569;
            goto LABEL_3;
          }
          *(_BYTE *)(a2 + 4) = v11 != 0;
          break;
      }
      if ( ++v3 >= (unsigned int)v14 )
        return 0;
    }
    v5 = 1541;
    goto LABEL_3;
  }
  return 0;
}
