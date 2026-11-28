/*
 * XREFs of ?_ExtractW@CCtrlExtIconBase@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x69C561E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CCtrlExtIconBase::_ExtractW(
        CCtrlExtIconBase *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  void *v6; // edx
  int v7; // ebx
  HICON v8; // eax
  HICON v9; // eax
  CCtrlExtIconBase *v11; // [esp+4h] [ebp-4h]

  v6 = (void *)*((_DWORD *)this + 280);
  v11 = this;
  v7 = 1;
  if ( v6 )
  {
    if ( a4 )
    {
      v8 = (HICON)CopyImage(v6, 1u, (unsigned __int16)a6, (unsigned __int16)a6, 0x4000u);
      this = v11;
      *a4 = v8;
      v7 = v8 == 0;
    }
    if ( a5 )
    {
      v9 = (HICON)CopyImage(*((HANDLE *)this + 280), 1u, HIWORD(a6), HIWORD(a6), 0x4000u);
      *a5 = v9;
      v7 = v9 == 0 ? v7 : 0;
    }
    if ( a4 && !*a4 || a5 && !*a5 )
    {
      if ( a4 && *a4 )
      {
        DestroyIcon(*a4);
        *a4 = 0;
      }
      if ( a5 && *a5 )
      {
        DestroyIcon(*a5);
        *a5 = 0;
      }
      return 1;
    }
  }
  return v7;
}
