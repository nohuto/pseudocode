/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QAEAAV01@ABH@Z @ 0x1029905C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QAEAAV01@ABH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QAEGG@Z @ 0x10256F32 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QAEGG@Z.c)
 */

int *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(int *a1, _WORD *a2)
{
  int *v2; // esi
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ecx
  int v12; // ecx
  int i; // eax
  bool v14; // cf
  int v15; // edi
  int v16; // edx
  unsigned int v17; // edi
  int j; // eax
  int v19; // eax
  std::ios_base *v20; // edx
  int v21; // eax
  _BYTE v23[8]; // [esp+10h] [ebp-30h] BYREF
  int v24; // [esp+18h] [ebp-28h]
  _WORD *v25; // [esp+1Ch] [ebp-24h]
  int v26; // [esp+20h] [ebp-20h]
  unsigned int v27; // [esp+24h] [ebp-1Ch]
  int *v28; // [esp+28h] [ebp-18h]
  int v29; // [esp+2Ch] [ebp-14h]
  int v30; // [esp+3Ch] [ebp-4h]

  v25 = a2;
  v2 = a1;
  v28 = a1;
  v24 = 0;
  v3 = std::char_traits<unsigned short>::length(a2);
  v4 = *v2;
  v5 = v3;
  v26 = v3;
  v6 = *(_DWORD *)(v4 + 4);
  v7 = *(int *)((char *)v2 + v6 + 36);
  v8 = *(int *)((char *)v2 + v6 + 32);
  if ( v7 >= 0 && (v7 > 0 || v8 && v8 > v5) )
  {
    v9 = (__PAIR64__(v7, v8) - v5) >> 32;
    v10 = v8 - v5;
    v29 = v9;
  }
  else
  {
    v10 = 0;
    v29 = 0;
  }
  v27 = v10;
  std::basic_ostream<unsigned short>::sentry::sentry(v2);
  v30 = 0;
  if ( v23[4] )
  {
    LOBYTE(v30) = 1;
    v12 = *v2;
    if ( (*(int *)((char *)v2 + *(_DWORD *)(*v2 + 4) + 20) & 0x1C0) != 0x40 )
    {
      for ( i = v29; i >= 0 && (i > 0 || v10); v29 = i )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(*(unsigned __int16 *)((char *)v2
                                                                                               + *(_DWORD *)(*v2 + 4)
                                                                                               + 64)) == 0xFFFF )
          goto LABEL_27;
        v14 = v10-- != 0;
        v27 = v10;
        i = v14 + v29 - 1;
      }
      v12 = *v2;
    }
    v15 = *(int *)((char *)v2 + *(_DWORD *)(v12 + 4) + 56);
    if ( (*(int (__thiscall **)(int, _WORD *, int, _DWORD))(*(_DWORD *)v15 + 36))(v15, v25, v26, 0) != v26 || v16 )
    {
      v2 = v28;
LABEL_27:
      v11 = 4;
    }
    else
    {
      v2 = v28;
      v17 = v27;
      for ( j = v29; j >= 0 && (j > 0 || v17); v29 = j )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(*(unsigned __int16 *)((char *)v28
                                                                                               + *(_DWORD *)(*v28 + 4)
                                                                                               + 64)) == 0xFFFF )
          goto LABEL_27;
        j = (__PAIR64__(v29, v17--) - 1) >> 32;
      }
      v11 = 0;
    }
    v19 = *(_DWORD *)(*v2 + 4);
    *(int *)((char *)v2 + v19 + 32) = 0;
    *(int *)((char *)v2 + v19 + 36) = 0;
    v30 = 0;
  }
  else
  {
    v11 = 4;
  }
  v20 = (std::ios_base *)((char *)v2 + *(_DWORD *)(*v2 + 4));
  if ( v11 )
  {
    v21 = v11 | *((_DWORD *)v20 + 3);
    if ( !*((_DWORD *)v20 + 14) )
      v21 |= 4u;
    std::ios_base::clear(v20, v21, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v23);
  return v2;
}
