/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253787 (-ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x10256F7E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 */

int __userpurge CPenWorkspaceExperienceManager::SetHomePositionInApp@<eax>(
        CPenWorkspaceExperienceManager *this@<ecx>,
        int a2@<ebx>,
        int a3,
        int a4)
{
  int v4; // ebp
  int *v6; // eax
  int *v7; // eax
  int *v8; // eax
  int *v9; // eax
  const unsigned __int16 *v10; // eax
  int v11; // esi
  int v13; // [esp+0h] [ebp-F8h]
  int v14; // [esp+4h] [ebp-F4h]
  _DWORD v15[4]; // [esp+18h] [ebp-E0h] BYREF
  int v16; // [esp+28h] [ebp-D0h] BYREF
  _BYTE v17[80]; // [esp+30h] [ebp-C8h] BYREF
  _DWORD v18[18]; // [esp+80h] [ebp-78h] BYREF
  unsigned __int16 *v19[10]; // [esp+CCh] [ebp-2Ch] BYREF
  int v20; // [esp+F4h] [ebp-4h]

  v20 = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v15,
    v13,
    v14);
  LOBYTE(v20) = 1;
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(&v16, L"LaunchMode=SetHomePosition");
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&x=");
  v8 = std::basic_ostream<unsigned short>::operator<<(v7, a2, v4, a3);
  v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v9, a2, v4, a4);
  std::basic_stringbuf<unsigned short>::str(v17, v19);
  LOBYTE(v20) = 2;
  v10 = v19[0];
  if ( v19[5] < (unsigned __int16 *)8 )
    v10 = (const unsigned __int16 *)v19;
  v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, v10);
  std::wstring::_Tidy((void **)v19, a2, 1, 0);
  LOBYTE(v20) = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v18);
  v18[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v18);
  return v11;
}
