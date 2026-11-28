/*
 * XREFs of ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x102A72BE
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PA_NPAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x102A7B4F (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV-$map@V-$basic_string@G.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D (--4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE_NI@Z @ 0x1029CC4C (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAEXXZ @ 0x1029F444 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Uninit_copy@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YGPAURadialControllerTool@Input@Data@Windows@@PAU1234@00AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102A6FF3 (--$_Uninit_copy@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V-$allocator@URadialControll.c)
 */

void ***__thiscall std::vector<Windows::Data::Input::RadialControllerTool>::operator=(void ***this, void ***a2)
{
  void ***v2; // edi
  void **v3; // ecx
  void **v4; // ebx
  Windows::Data::Input::RadialControllerTool *v5; // esi
  char *v6; // eax
  int v8; // ebx
  void **v9; // edi
  Windows::Data::Input::RadialControllerTool *v10; // eax
  Windows::Data::Input::RadialControllerTool *v11; // eax
  char *v12; // eax
  int v13; // ecx
  unsigned int v14; // [esp+10h] [ebp-24h]
  void **v15; // [esp+14h] [ebp-20h]
  int v16; // [esp+18h] [ebp-1Ch]
  int v18; // [esp+20h] [ebp-14h]
  unsigned int v19; // [esp+20h] [ebp-14h]
  void **v20; // [esp+20h] [ebp-14h]
  int v21; // [esp+20h] [ebp-14h]

  v2 = this;
  if ( this == a2 )
    return v2;
  v3 = a2[1];
  v4 = *a2;
  v5 = (Windows::Data::Input::RadialControllerTool *)*v2;
  v15 = v3;
  v16 = (int)v2[1];
  if ( *a2 == v3 )
  {
    if ( v5 != (Windows::Data::Input::RadialControllerTool *)v2[1] )
    {
      v6 = (char *)v5 + 64;
      v18 = (int)v5 + 64;
      do
      {
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)(v6 + 12));
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v18);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v18 - 12);
        std::wstring::_Tidy((void **)(v18 - 36), 88, 1, 0);
        std::wstring::_Tidy((void **)(v18 - 60), 88, 1, 0);
        v5 = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 88);
        v6 = (char *)(v18 + 88);
        v18 += 88;
      }
      while ( v5 != (Windows::Data::Input::RadialControllerTool *)v16 );
      v2 = this;
      v5 = (Windows::Data::Input::RadialControllerTool *)*this;
    }
    v2[1] = (void **)v5;
    return v2;
  }
  v19 = ((char *)v3 - (char *)v4) / 88;
  v14 = (v16 - (int)v5) / 88;
  if ( v19 <= v14 )
  {
    do
    {
      Windows::Data::Input::RadialControllerTool::operator=((void **)v5, (int)v4);
      v4 += 22;
      v5 = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 88);
    }
    while ( v4 != v15 );
    v2 = this;
    if ( v5 != (Windows::Data::Input::RadialControllerTool *)this[1] )
    {
      v8 = (int)v5 + 64;
      v9 = this[1];
      do
      {
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v8 + 12);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v8);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v8 - 12);
        std::wstring::_Tidy((void **)(v8 - 36), v8, 1, 0);
        std::wstring::_Tidy((void **)(v8 - 60), v8, 1, 0);
        v8 += 88;
      }
      while ( (void **)(v8 - 64) != v9 );
      v2 = this;
    }
    v10 = (Windows::Data::Input::RadialControllerTool *)&(*v2)[22 * (((char *)a2[1] - (char *)*a2) / 88)];
    goto LABEL_22;
  }
  if ( v19 <= ((char *)v2[2] - (char *)v5) / 88 )
  {
    v20 = &v4[22 * v14];
    if ( v4 == v20 )
    {
      v11 = (Windows::Data::Input::RadialControllerTool *)v2[1];
    }
    else
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=((void **)v5, (int)v4);
        v4 += 22;
        v5 = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 88);
      }
      while ( v4 != v20 );
      v2 = this;
      v11 = (Windows::Data::Input::RadialControllerTool *)this[1];
      v3 = a2[1];
    }
    v10 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
            v20,
            v3,
            v11,
            (int)v3,
            v14);
    goto LABEL_22;
  }
  if ( v5 )
  {
    if ( v5 != (Windows::Data::Input::RadialControllerTool *)v16 )
    {
      v12 = (char *)v5 + 64;
      v21 = (int)v5 + 64;
      do
      {
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)(v12 + 12));
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v21);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v21 - 12);
        std::wstring::_Tidy((void **)(v21 - 36), v16, 1, 0);
        std::wstring::_Tidy((void **)(v21 - 60), v16, 1, 0);
        v5 = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 88);
        v12 = (char *)(v21 + 88);
        v21 += 88;
      }
      while ( v5 != (Windows::Data::Input::RadialControllerTool *)v16 );
      v2 = this;
      v5 = (Windows::Data::Input::RadialControllerTool *)*this;
    }
    operator delete(v5);
  }
  if ( std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(v2, ((char *)a2[1] - (char *)*a2) / 88) )
  {
    v10 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
            *a2,
            a2[1],
            (Windows::Data::Input::RadialControllerTool *)*v2,
            v13,
            v14);
LABEL_22:
    v2[1] = (void **)v10;
  }
  return v2;
}
