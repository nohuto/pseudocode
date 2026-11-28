/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD
 * Callers:
 *     ?resize@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEXIABURadialControllerTool@Input@Data@Windows@@@Z @ 0x102A08BD (-resize@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_fill_n@PAURadialControllerTool@Input@Data@Windows@@IU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGXPAURadialControllerTool@Input@Data@Windows@@IPBU1234@AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E87 (--$_Uninit_fill_n@PAURadialControllerTool@Input@Data@Windows@@IU1234@V-$allocator@URadialControl.c)
 *     ??$_Uninit_move@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGPAURadialControllerTool@Input@Data@Windows@@PAU1234@00AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F6B (--$_Uninit_move@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V-$allocator@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094 (--0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D (--4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAEXPAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1029D147 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ?_Grow_to@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IBEII@Z @ 0x1029E406 (-_Grow_to@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

_DWORD *__thiscall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        int *this,
        _DWORD *a2,
        void **a3,
        unsigned int a4,
        void **a5)
{
  int *v5; // edi
  void **v6; // esi
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  char *v13; // ecx
  int v14; // ebx
  char *v15; // ecx
  int v16; // ecx
  void **v17; // ecx
  void **v18; // ebx
  void **v19; // ecx
  int v20; // ecx
  void **v21; // esi
  int v22; // edi
  _DWORD *result; // eax
  int v24; // [esp+10h] [ebp-E8h]
  int v25; // [esp+14h] [ebp-E4h]
  struct Windows::Data::Input::RadialControllerTool *v26; // [esp+18h] [ebp-E0h]
  unsigned int v27; // [esp+20h] [ebp-D8h]
  void **v28; // [esp+20h] [ebp-D8h]
  _DWORD *v29; // [esp+24h] [ebp-D4h]
  int v31; // [esp+28h] [ebp-D0h]
  int v32; // [esp+28h] [ebp-D0h]
  struct Windows::Data::Input::RadialControllerTool *v33; // [esp+2Ch] [ebp-CCh]
  int v34; // [esp+2Ch] [ebp-CCh]
  char v35[4]; // [esp+30h] [ebp-C8h] BYREF
  char v36; // [esp+34h] [ebp-C4h] BYREF
  void *v37; // [esp+4Ch] [ebp-ACh] BYREF
  char v38[12]; // [esp+64h] [ebp-94h] BYREF
  char v39[12]; // [esp+70h] [ebp-88h] BYREF
  char v40[12]; // [esp+7Ch] [ebp-7Ch] BYREF
  char v41[4]; // [esp+88h] [ebp-70h] BYREF
  char v42; // [esp+8Ch] [ebp-6Ch] BYREF
  void *v43; // [esp+A4h] [ebp-54h] BYREF
  char v44[12]; // [esp+BCh] [ebp-3Ch] BYREF
  char v45[12]; // [esp+C8h] [ebp-30h] BYREF
  char v46[32]; // [esp+D4h] [ebp-24h] BYREF
  int v47; // [esp+F4h] [ebp-4h]

  v5 = this;
  v6 = a3;
  v7 = a4;
  v24 = ((int)a3 - *this) / 88;
  if ( a4 )
  {
    if ( (this[2] - this[1]) / 88 >= a4 )
    {
      v34 = 22 * a4;
      if ( (this[1] - (int)a3) / 88 >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v35,
          a5);
        v47 = 5;
        v25 = v5[1] - v34 * 4;
        v21 = a3;
        v5[1] = (int)std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                       v25,
                       (_BYTE *)v5[1],
                       (_DWORD *)v5[1],
                       v20,
                       v20,
                       (int)a2);
        if ( (void **)v25 != a3 )
        {
          v22 = v25;
          do
          {
            v22 -= 88;
            Windows::Data::Input::RadialControllerTool::operator=((void **)(v34 * 4 + v22), v22);
            v21 = a3;
          }
          while ( (void **)v22 != a3 );
          v5 = this;
          v7 = a4;
        }
        v18 = &v21[22 * v7];
        while ( v21 != v18 )
        {
          Windows::Data::Input::RadialControllerTool::operator=(v21, (int)v35);
          v21 += 22;
        }
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v40);
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v39);
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v38);
        std::wstring::_Tidy(&v37, (int)v18, 1, 0);
        v19 = (void **)&v36;
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v41,
          a5);
        v47 = 2;
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          (int)a3,
          (_BYTE *)v5[1],
          &a3[v34],
          v16,
          v16,
          (int)a2);
        LOBYTE(v47) = 3;
        std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned int,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          (Windows::Data::Input::RadialControllerTool *)v5[1],
          a4 - (v5[1] - (int)a3) / 88,
          (struct Windows::Data::Input::RadialControllerTool *)v41,
          v5[1],
          v5[1],
          (int)a2);
        v47 = 2;
        v17 = (void **)v5[1];
        v18 = a3;
        v28 = v17;
        for ( v5[1] = (int)&v17[v34]; v18 != v28; v18 += 22 )
          Windows::Data::Input::RadialControllerTool::operator=(v18, (int)v41);
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v46);
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v45);
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v44);
        std::wstring::_Tidy(&v43, (int)v18, 1, 0);
        v19 = (void **)&v42;
      }
      std::wstring::_Tidy(v19, (int)v18, 1, 0);
    }
    else
    {
      v8 = (this[1] - *this) / 88;
      if ( 48806446 - v8 < a4 )
        std::_Xlength_error("vector<T> too long");
      v9 = std::vector<Windows::Data::Input::RadialControllerTool>::_Grow_to(this, a4 + v8);
      v29 = 0;
      v27 = v9;
      if ( v9 )
      {
        if ( v9 > 0x2E8BA2E || (v29 = operator new(88 * v9)) == 0 )
          std::_Xbad_alloc();
        v6 = a3;
      }
      v10 = (int)v6 - *v5;
      v47 = 0;
      v31 = v10 / 88;
      std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned int,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        (Windows::Data::Input::RadialControllerTool *)&v29[22 * v31],
        a4,
        (struct Windows::Data::Input::RadialControllerTool *)a5,
        (int)&v29[22 * v31],
        (int)&v29[22 * v31],
        (int)a2);
      std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        *v5,
        a3,
        v29,
        v11,
        v11,
        (int)a2);
      std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        (int)a3,
        (_BYTE *)v5[1],
        &v29[22 * a4 + 22 * v31],
        v12,
        v12,
        (int)a2);
      v13 = (char *)*v5;
      v33 = (struct Windows::Data::Input::RadialControllerTool *)v5[1];
      v26 = (struct Windows::Data::Input::RadialControllerTool *)*v5;
      v14 = ((int)v33 - *v5) / 88 + a4;
      if ( *v5 )
      {
        if ( v13 != (char *)v33 )
        {
          v15 = v13 + 64;
          v32 = (int)v15;
          do
          {
            std::vector<NotesManager::PendingViewInfo>::_Tidy((int)(v15 + 12));
            std::vector<NotesManager::PendingViewInfo>::_Tidy(v32);
            std::vector<NotesManager::PendingViewInfo>::_Tidy(v32 - 12);
            std::wstring::_Tidy((void **)(v32 - 36), v14, 1, 0);
            std::wstring::_Tidy((void **)(v32 - 60), v14, 1, 0);
            v15 = (char *)(v32 + 88);
            v26 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v26 + 88);
            v32 += 88;
          }
          while ( v26 != v33 );
          v13 = (char *)*v5;
        }
        operator delete(v13);
      }
      *v5 = (int)v29;
      v5[2] = (int)&v29[22 * v27];
      v5[1] = (int)&v29[22 * v14];
    }
  }
  result = a2;
  *a2 = *v5 + 88 * v24;
  return result;
}
