/*
 * XREFs of ?put_SortColumns@CShellFolderView@@UAGJPAG@Z @ 0x69CC70D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

HRESULT __userpurge CShellFolderView::put_SortColumns@<eax>(
        int a1@<edi>,
        CShellFolderView *this,
        unsigned __int16 *pbstr)
{
  HRESULT v4; // edi
  unsigned int v5; // esi
  void *v6; // ebx
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  unsigned int v11; // [esp+Ch] [ebp-20h]
  unsigned int v12; // [esp+10h] [ebp-1Ch]
  void *ppv; // [esp+14h] [ebp-18h] BYREF
  void *v14; // [esp+18h] [ebp-14h] BYREF
  void *v15; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int v16; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+24h] [ebp-8h] BYREF

  if ( !SysStringLen(pbstr) )
    return -2147024809;
  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v4 = PSGetPropertyDescriptionListFromString(pbstr, &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &v17,
             a1);
      if ( v4 >= 0 )
      {
        v5 = v17;
        if ( v17 )
        {
          v12 = 0;
          v6 = 0;
          v14 = 0;
          v4 = ULongLongToULong(24LL * v17, (unsigned int *)&v15);
          if ( v4 >= 0 )
          {
            v7 = CTLocalAllocPolicy::Alloc(64, v15, &v14, v9, v10);
            v5 = v17;
            v4 = v7;
            v6 = v14;
          }
          v15 = 0;
          if ( v5 )
          {
            v11 = (unsigned int)v6;
            while ( v4 >= 0 )
            {
              v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)ppv + 16))(
                     *(_DWORD *)(*(_DWORD *)ppv + 16),
                     ppv,
                     v12,
                     &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v14);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v14 + 12))(
                       *(_DWORD *)(*(_DWORD *)v14 + 12),
                       v14,
                       v11);
                if ( v4 >= 0 )
                {
                  v16 = 0;
                  (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 36))(
                    *(_DWORD *)(*(_DWORD *)v14 + 36),
                    v14,
                    &v16);
                  ++v12;
                  *(_DWORD *)(v11 + 20) = 2 * ((v16 & 0x10) == 0) - 1;
                  v11 += 24;
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
              }
              v15 = (char *)v15 + 1;
              if ( (unsigned int)v15 >= v17 )
                goto LABEL_17;
            }
          }
          else
          {
LABEL_17:
            if ( v4 >= 0 )
            {
              v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 15))(
                     ***((_DWORD ***)this + 15),
                     *((_DWORD *)this + 15),
                     &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &v15);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, void *, void *, unsigned int))(*(_DWORD *)v15 + 108))(
                       *(_DWORD *)(*(_DWORD *)v15 + 108),
                       v15,
                       v6,
                       v12);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
              }
            }
          }
          LocalFree(v6);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
