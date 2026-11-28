/*
 * XREFs of CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___ @ 0x10366A0B
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366D2A (-Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagAC.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 *     ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712 (-Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOU.c)
 */

int __thiscall CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___(
        void *this,
        CIconCache *a2,
        int a3,
        struct AppInfo *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14)
{
  void *v14; // esi
  int v15; // ebx
  _DWORD *v16; // eax
  _DWORD *v17; // ebx
  ICommandInvoker *v18; // ecx

  v14 = this;
  v15 = CAccountWidget::Initialize((int)this, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x14u);
    v17 = v16;
    if ( v16 )
    {
      *v16 = &ISafeElementProxyInvokeHelper::`vftable';
      v16[1] = 1;
      *v16 = &off_10021CDC;
      v16[2] = a12;
      v16[3] = a13;
      v16[4] = a14;
      v14 = this;
    }
    else
    {
      v17 = 0;
    }
    v18 = (ICommandInvoker *)*((_DWORD *)v14 + 17);
    if ( v18 )
      ICommandInvoker::Release(v18);
    *((_DWORD *)v14 + 17) = v17;
    return v17 != 0 ? 0 : -2147024882;
  }
  return v15;
}
