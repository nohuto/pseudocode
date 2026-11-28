/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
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
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x1025412F (-ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x10256F7E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 */

int __usercall CPenWorkspaceExperienceManager::LaunchHome@<eax>(
        CPenWorkspaceExperienceManager *this@<ecx>,
        int a2@<ebx>)
{
  int v2; // ebp
  int *v4; // eax
  int *v5; // eax
  int *v6; // eax
  int *v7; // eax
  const unsigned __int16 *v8; // eax
  int v9; // esi
  int v11; // [esp+0h] [ebp-F8h]
  int v12; // [esp+4h] [ebp-F4h]
  _DWORD v13[4]; // [esp+18h] [ebp-E0h] BYREF
  int v14; // [esp+28h] [ebp-D0h] BYREF
  _BYTE v15[80]; // [esp+30h] [ebp-C8h] BYREF
  _DWORD v16[18]; // [esp+80h] [ebp-78h] BYREF
  unsigned __int16 *v17[10]; // [esp+CCh] [ebp-2Ch] BYREF
  int v18; // [esp+F4h] [ebp-4h]

  v18 = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v13,
    v11,
    v12);
  LOBYTE(v18) = 1;
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(&v14, L"LaunchMode=Home");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, L"&x=");
  v6 = std::basic_ostream<unsigned short>::operator<<(v5, a2, v2, *((_DWORD *)this + 83));
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v7, a2, v2, *((_DWORD *)this + 84));
  std::basic_stringbuf<unsigned short>::str(v15, v17);
  LOBYTE(v18) = 2;
  v8 = v17[0];
  if ( v17[5] < (unsigned __int16 *)8 )
    v8 = (const unsigned __int16 *)v17;
  v9 = CPenWorkspaceExperienceManager::ShowInternal(this, v8);
  std::wstring::_Tidy((void **)v17, a2, 1, 0);
  LOBYTE(v18) = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v16);
  v16[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v16);
  return v9;
}
