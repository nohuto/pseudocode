/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AAEXXZ @ 0x69B9F66F
 * Callers:
 *     ?v_WndProc@CUserEventTimer@@AAEJIIJ@Z @ 0x69B9F970 (-v_WndProc@CUserEventTimer@@AAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

void __usercall CUserEventTimer::_OnTimer(CUserEventTimer *this@<ecx>, int a2@<edi>)
{
  CUserEventTimer *v2; // esi
  signed int v3; // edi
  int *v4; // eax
  int v5; // eax
  _DWORD *Ptr; // eax
  _DWORD *v7; // ebx
  bool v8; // zf
  int v9; // edx
  void (__fastcall *v10)(_DWORD, int, _DWORD, _DWORD, _DWORD); // ecx
  int v11; // eax
  __int128 v12; // [esp-Ch] [ebp-30h]
  int v14; // [esp+Ch] [ebp-18h]
  int v15; // [esp+10h] [ebp-14h]
  float v16; // [esp+14h] [ebp-10h]
  int v17; // [esp+14h] [ebp-10h]
  tagLASTINPUTINFO plii; // [esp+18h] [ebp-Ch] BYREF

  v2 = this;
  if ( *((_DWORD *)this + 2) )
  {
    DWORD2(v12) = a2;
    plii.dwTime = 0;
    v3 = -1;
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      if ( plii.dwTime >= *((_DWORD *)v2 + 5) )
        v3 = plii.dwTime - *((_DWORD *)v2 + 5);
      else
        v3 = 0;
    }
    v16 = (float)*((unsigned int *)v2 + 6);
    v14 = (int)(0.8999999761581421 * v16);
    v15 = (int)(v16 * 1.009999990463257);
    v4 = (int *)*((_DWORD *)v2 + 2);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( 1 )
    {
      v11 = v5 - 1;
      v17 = v11;
      if ( v11 < 0 )
        break;
      DWORD1(v12) = v11;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)v2 + 2), *(INT_PTR *)((char *)&v12 + 4));
      v7 = Ptr;
      if ( v3 && (v3 == -1 || (!Ptr[6] || v3 > v14) && v3 <= v15) )
      {
        v8 = Ptr[4]-- == 1;
        if ( v8 )
        {
          v9 = Ptr[3] % *((_DWORD *)v2 + 6);
          v8 = *Ptr == 0;
          Ptr[4] = Ptr[3] / *((_DWORD *)v2 + 6);
          if ( v8 )
          {
            v10 = *(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Ptr[5] + 12);
            v10(v10, v9, Ptr[5], Ptr[2], Ptr[3]);
            v2 = this;
          }
          else
          {
            DWORD1(v12) = Ptr[2];
            LODWORD(v12) = Ptr[3];
            PostMessageW((HWND)*Ptr, Ptr[1], v12, *((LPARAM *)&v12 + 1));
          }
        }
      }
      v7[6] = 0;
      v5 = v17;
    }
    *((_DWORD *)v2 + 5) = GetTickCount();
  }
}
