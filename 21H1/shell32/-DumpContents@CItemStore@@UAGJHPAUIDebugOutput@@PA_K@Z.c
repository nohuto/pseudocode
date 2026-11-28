/*
 * XREFs of ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1CDumpObject@@QAE@XZ @ 0x69A3B02A (--1CDumpObject@@QAE@XZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ @ 0x69A40A5A (-IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ.c)
 *     ?IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z @ 0x69A40D03 (-IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z.c)
 *     ?Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z @ 0x69A40F3D (-Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 *     _DSA_GetSize@4 @ 0x69CED830 (_DSA_GetSize@4.c)
 */

int __stdcall CItemStore::DumpContents(CItemStore *this, char a2, struct IUnknown *a3, unsigned __int64 *a4)
{
  int v4; // ebx
  ULONGLONG Size; // rax
  unsigned int v6; // edi
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // kr00_4
  int v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  CItemStore *v13; // ecx
  int *v14; // edi
  int v15; // edi
  int v16; // eax
  int *v17; // ecx
  int v18; // ecx
  unsigned __int16 *v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // kr08_4
  int v23; // edi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  struct IDebugOutput *v28; // [esp+0h] [ebp-68h]
  unsigned __int64 *v29; // [esp+4h] [ebp-64h]
  struct IDebugOutput *v30; // [esp+10h] [ebp-58h] BYREF
  _BYTE v31[12]; // [esp+14h] [ebp-54h] BYREF
  int i; // [esp+20h] [ebp-48h]
  unsigned __int64 v33; // [esp+24h] [ebp-44h]
  unsigned int v34; // [esp+2Ch] [ebp-3Ch]
  unsigned int v35; // [esp+30h] [ebp-38h]
  unsigned int v36; // [esp+34h] [ebp-34h]
  unsigned __int64 v37; // [esp+38h] [ebp-30h]
  unsigned __int64 v38; // [esp+40h] [ebp-28h]
  unsigned __int64 v39; // [esp+48h] [ebp-20h]
  unsigned __int64 v40; // [esp+50h] [ebp-18h]
  int v41; // [esp+58h] [ebp-10h]
  int v42; // [esp+64h] [ebp-4h]

  v4 = 0;
  v42 = 0;
  CDumpObject::Init(&v30, (struct IDebugOutput *)a3, L"Item Store (CItemStore)", a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 12),
    *((_DWORD *)this + 4));
  Size = DSA_GetSize((HDSA)*((_DWORD *)this + 5));
  v6 = HIDWORD(Size);
  v7 = Size;
  v8 = ILGetSizeAndDepth(*((unsigned __int16 **)this + 3), 0);
  v38 = 0LL;
  v9 = v7;
  v10 = 0;
  v34 = 0;
  v12 = (v9 + __PAIR64__(v6, v8)) >> 32;
  v11 = v9 + v8;
  v40 = 0LL;
  v36 = v11 + 44;
  v37 = 0LL;
  v35 = (__PAIR64__(v12, v11) + 44) >> 32;
  v13 = this;
  v33 = 0LL;
  v14 = (int *)*((_DWORD *)this + 5);
  v39 = 0LL;
  v41 = 0;
  if ( v14 )
    v15 = *v14;
  else
    v15 = 0;
  if ( v15 )
  {
    v38 = -1LL;
    v37 = -1LL;
    v16 = 0;
    for ( i = 0; v16 < v15; i = v16 )
    {
      *(_DWORD *)&v31[8] = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 5), v16);
      if ( CItemStore::_IsValid(*(CItemStore **)&v31[8], *(const struct ITEMENTRY **)&v31[8]) )
      {
        v18 = *v17;
        v41 = v10 + 1;
        v19 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v18 + 12),
                                    v18);
        v20 = ILGetSizeAndDepth(v19, 0);
        v21 = v20;
        if ( v38 >= v20 )
          v38 = v20;
        if ( v34 <= v20 )
          v34 = v20;
        v40 += v20;
        IUnknown_DumpContents(0, *(_DWORD ***)(*(_DWORD *)&v31[8] + 12), v20, a3, v31, v28, v29);
        if ( v37 >= *(_QWORD *)v31 )
          v37 = *(_QWORD *)v31;
        if ( v33 <= *(_QWORD *)v31 )
          v33 = *(_QWORD *)v31;
        v39 += *(_QWORD *)v31;
        v22 = v21;
        v10 = v41;
        v35 = (v22 + *(_QWORD *)v31 + __PAIR64__(v35, v36)) >> 32;
        v36 += v22 + *(_DWORD *)v31;
      }
      v13 = this;
      v16 = i + 1;
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v13 + 4) + 16))(
    *(_DWORD *)(**((_DWORD **)v13 + 4) + 16),
    *((_DWORD *)v13 + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Item Count: %d", v41);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Slot Count: %d", v15);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, (unsigned __int16 *)&pszSubIdList);
    *(_QWORD *)&v31[4] = v40 + v39;
    if ( v41 )
    {
      v23 = v41;
      i = v41 >> 31;
      v24 = __PAIR64__(*(unsigned int *)&v31[8], (int)v40 + (int)v39) / v41;
    }
    else
    {
      v24 = 0LL;
      i = 0;
      v23 = 0;
    }
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Avg Item Size: %d bytes", v24);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Tot Item Size: %d bytes", *(_QWORD *)&v31[4]);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Tot Size: %d bytes", v36, v35);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, (unsigned __int16 *)&pszSubIdList);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Min ItemId Size: %d bytes", v38);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Max ItemId Size: %d bytes", v34, 0);
    if ( v41 )
      v25 = v40 / __PAIR64__(i, v23);
    else
      v25 = 0LL;
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Avg ItemId Size: %d bytes", v25);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Tot ItemId Size: %d bytes", v40);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, (unsigned __int16 *)&pszSubIdList);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Min PropStore Size: %d bytes", v37);
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Max PropStore Size: %d bytes", v33);
    if ( v41 )
    {
      v26 = v39 / __PAIR64__(i, v23);
      v4 = v39 / __PAIR64__(i, v23);
    }
    else
    {
      HIDWORD(v26) = 0;
    }
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Avg PropStore Size: %d bytes", v4, HIDWORD(v26));
    IDebugOutput_WriteLine((struct IDebugOutput *)a3, L"Tot PropStore Size: %d bytes", v39);
  }
  *(_DWORD *)a4 = v36;
  *((_DWORD *)a4 + 1) = v35;
  CDumpObject::~CDumpObject(&v30);
  return 0;
}
