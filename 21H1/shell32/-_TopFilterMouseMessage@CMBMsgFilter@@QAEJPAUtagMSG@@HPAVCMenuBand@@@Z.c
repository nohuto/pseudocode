/*
 * XREFs of ?_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z @ 0x69CD6A46
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CMBMsgFilter::_TopFilterMouseMessage(
        CMBMsgFilter *this,
        struct tagMSG *a2,
        int a3,
        struct CMenuBand *a4)
{
  int v4; // ebx
  struct CMenuBand *TopPtr; // eax
  CToolBand *v6; // edi
  int v7; // ebx
  size_t v9; // [esp-4h] [ebp-50h]
  unsigned int v10[12]; // [esp+14h] [ebp-38h] BYREF

  v4 = 1;
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v6 = TopPtr;
  if ( TopPtr )
  {
    v7 = *((_DWORD *)TopPtr + 40);
    if ( v7 )
    {
      LODWORD(v9) = 48;
      memset(v10, 0, v9);
      if ( a4 )
      {
        v10[7] = (unsigned int)a4 + 60;
        v10[5] = *((_DWORD *)a4 + 33);
        v10[6] = *((_DWORD *)a4 + 34);
        v10[3] = *((_DWORD *)a4 + 9);
        v10[2] = *((_DWORD *)a4 + 35);
        v10[11] = *((_DWORD *)a4 + 46);
      }
      v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, int, struct tagMSG *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             v10,
             52,
             a3,
             a2);
    }
    else
    {
      v4 = 1;
    }
    CToolBand::Release(v6);
  }
  return v4;
}
