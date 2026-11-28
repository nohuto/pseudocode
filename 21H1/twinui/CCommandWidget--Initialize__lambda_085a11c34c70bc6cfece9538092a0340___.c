/*
 * XREFs of CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___ @ 0x10366E9B
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10367045 (-Initialize@CCommandItemWidget@@IAEJPAUHWND__@@IPBG@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 *     ?Initialize@CCommandWidget@@IAEJIPBG0@Z @ 0x103671CF (-Initialize@CCommandWidget@@IAEJIPBG0@Z.c)
 */

int __thiscall CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___(
        CCommandWidget *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        int a6)
{
  int v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // esi
  ICommandInvoker *v10; // ecx

  v7 = CCommandWidget::Initialize(this, a2, a3, a4);
  if ( v7 >= 0 )
  {
    v8 = operator new(0x10u);
    v9 = v8;
    if ( v8 )
    {
      *v8 = &ISafeElementProxyInvokeHelper::`vftable';
      v8[1] = 1;
      *v8 = &off_10021CE4;
      v8[2] = a5;
      v8[3] = a6;
    }
    else
    {
      v9 = 0;
    }
    v10 = (ICommandInvoker *)*((_DWORD *)this + 7);
    if ( v10 )
      ICommandInvoker::Release(v10);
    *((_DWORD *)this + 7) = v9;
    return v9 != 0 ? 0 : -2147024882;
  }
  return v7;
}
